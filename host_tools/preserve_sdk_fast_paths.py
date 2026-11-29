#!/usr/bin/env python3
"""Extract, verify, and reapply ARM64 SDK fast paths in app/src/main/cpp/generated/.

Uses balanced preprocessor (#if/#ifdef/#ifndef/#elif/#else/#endif) parsing so
nested guards (like PS2X_STRICT_RETURN_DIAGNOSTICS) and full-body #else
overrides (like MtxInitRotVec / sceVu0MulMatrix / capVu0Atan2) extract and
reapply cleanly without clipped #endif lines.
"""
import argparse
import json
import subprocess
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
DEFAULT_GEN_DIR = ROOT / "app/src/main/cpp/generated"
DEFAULT_BUNDLE = ROOT / "build/sdk_fast_paths_backup.json"


def list_fast_path_files_from_git() -> list[str]:
    out = subprocess.check_output(
        ["git", "grep", "-l", "__aarch64__", "--", "app/src/main/cpp/generated/"],
        cwd=ROOT,
        text=True,
        encoding="utf-8",
    )
    return sorted(
        Path(line.strip()).name
        for line in out.splitlines()
        if line.strip().endswith(".cpp")
    )


def find_arch_blocks(lines: list[str]) -> list[tuple[int, int | None, int]]:
    """Return list of (start_idx, else_idx_or_None, end_idx) for top-level __aarch64__ blocks."""
    blocks: list[tuple[int, int | None, int]] = []
    i = 0
    while i < len(lines):
        s = lines[i].lstrip()
        if s.startswith("#if") and "__aarch64__" in s:
            start = i
            depth = 1
            else_idx: int | None = None
            j = i + 1
            while j < len(lines) and depth > 0:
                sj = lines[j].lstrip()
                if sj.startswith("#if"):
                    depth += 1
                elif sj.startswith("#endif"):
                    depth -= 1
                elif depth == 1 and sj.startswith("#else"):
                    if else_idx is None:
                        else_idx = j
                j += 1
            if depth != 0:
                raise RuntimeError(f"Unbalanced #if __aarch64__ starting at line {start + 1}")
            blocks.append((start, else_idx, j - 1))
            i = j
        else:
            i += 1
    return blocks


def find_fn_signature_idx(lines: list[str]) -> int:
    for idx, line in enumerate(lines):
        if line.startswith("void ") and "(uint8_t" in line:
            return idx
    raise RuntimeError("Could not find recompiled function signature")


def check_preprocessor_balance(text: str, name: str) -> None:
    depth = 0
    for lineno, line in enumerate(text.splitlines(), 1):
        s = line.lstrip()
        if s.startswith("#if"):
            depth += 1
        elif s.startswith("#endif"):
            depth -= 1
            if depth < 0:
                raise RuntimeError(f"{name}:{lineno}: extra #endif")
    if depth != 0:
        raise RuntimeError(f"{name}: unbalanced preprocessor directives (depth={depth})")


def extract_bundle(out_path: Path, gen_dir: Path = DEFAULT_GEN_DIR) -> dict:
    files = list_fast_path_files_from_git()
    sdk_header = (gen_dir / "sdk_arm64_fast.h").read_text(encoding="utf-8")
    bundle: dict = {"sdk_arm64_fast_h": sdk_header, "files": {}}

    for name in files:
        path = gen_dir / name
        text = path.read_text(encoding="utf-8", errors="replace")
        check_preprocessor_balance(text, name)
        lines = text.splitlines(keepends=True)
        fn_idx = find_fn_signature_idx(lines)
        blocks = find_arch_blocks(lines)
        if not blocks:
            raise RuntimeError(f"No #if __aarch64__ block found in {name}")

        # Collect any extra #include lines at file top outside __aarch64__ blocks
        masked = set()
        for s, el, e in blocks:
            end_k = el if el is not None else e
            for k in range(s, end_k + 1):
                masked.add(k)
        extra_includes = [
            lines[k].strip()
            for k in range(fn_idx)
            if k not in masked
            and lines[k].lstrip().startswith("#include")
            and "ps2_log.h" not in lines[k]
        ]

        top_blocks: list[str] = []
        body_blocks: list[dict] = []
        compat_blocks: list[str] = []

        for s, el, e in blocks:
            full_text = "".join(lines[s : e + 1])
            compat_blocks.append(full_text)
            if s < fn_idx:
                if el is not None:
                    raise RuntimeError(f"Unexpected #else in top block of {name}")
                top_blocks.append(full_text)
            else:
                if el is not None:
                    prefix = "".join(lines[s : el + 1])
                    body_blocks.append({"has_else": True, "text": prefix})
                else:
                    body_blocks.append({"has_else": False, "text": full_text})

        anchor = "after_switch" if "switch (ctx->pc)" in text else "after_log"
        bundle["files"][name] = {
            "include_sdk_arm64_fast": '#include "sdk_arm64_fast.h"' in text[:1500],
            "include_cmath": "#include <cmath>" in text[:1500],
            "anchor": anchor,
            "blocks": compat_blocks,
            "extra_includes": extra_includes,
            "top_blocks": top_blocks,
            "body_blocks": body_blocks,
        }

    out_path.parent.mkdir(parents=True, exist_ok=True)
    out_path.write_text(json.dumps(bundle, indent=2), encoding="utf-8")
    print(f"Extracted sdk_arm64_fast.h + {len(bundle['files'])} ARM64 fast-path files -> {out_path}")
    return bundle


def inject_includes(text: str, extra_includes: list[str], inc_sdk: bool, inc_cmath: bool) -> str:
    wanted: list[str] = list(extra_includes)
    if inc_sdk and '#include "sdk_arm64_fast.h"' not in wanted:
        wanted.append('#include "sdk_arm64_fast.h"')
    if inc_cmath and "#include <cmath>" not in wanted:
        wanted.append("#include <cmath>")

    lines = text.splitlines(keepends=True)
    # Only consider depth-0 (unconditional) #include lines when checking existing and injection point
    depth = 0
    existing: set[str] = set()
    insert_at = 0
    for idx, line in enumerate(lines[:50]):
        ls = line.lstrip()
        if ls.startswith("#if"):
            depth += 1
            continue
        if ls.startswith("#endif"):
            depth = max(0, depth - 1)
            continue
        if depth == 0 and ls.startswith("#include"):
            inc_s = ls.strip()
            if "ps2_log.h" not in inc_s:
                existing.add(inc_s)
            insert_at = idx + 1
        elif ls.startswith("void ") and "(uint8_t" in ls:
            break

    missing = [inc for inc in wanted if inc not in existing]
    if not missing:
        return text
    lines[insert_at:insert_at] = [m + "\n" for m in missing]
    return "".join(lines)


def inject_top_blocks(text: str, top_blocks: list[str]) -> str:
    if not top_blocks:
        return text
    lines = text.splitlines(keepends=True)
    fn_idx = find_fn_signature_idx(lines)
    anchor_idx = fn_idx
    while anchor_idx > 0 and lines[anchor_idx - 1].lstrip().startswith("//"):
        anchor_idx -= 1
    block_str = "".join(b if b.endswith("\n") else b + "\n" for b in top_blocks) + "\n"
    lines.insert(anchor_idx, block_str)
    return "".join(lines)


def find_injection_point(text: str, before_switch: bool = False) -> int:
    if not before_switch:
        sw_pos = text.find("switch (ctx->pc)")
        if sw_pos != -1:
            guard_pos = text.rfind("if (__builtin_expect(ctx->pc !=", 0, sw_pos)
            brace_search_start = text.find("{", guard_pos if guard_pos != -1 else sw_pos)
            depth = 0
            for idx in range(brace_search_start, len(text)):
                ch = text[idx]
                if ch == "{":
                    depth += 1
                elif ch == "}":
                    depth -= 1
                    if depth == 0:
                        nl = text.find("\n", idx)
                        return nl + 1 if nl != -1 else idx + 1
    log_pos = text.find("PS_LOG_ENTRY")
    if log_pos != -1:
        end_log = text.find("#endif\n", log_pos)
        if end_log != -1:
            return end_log + len("#endif\n")
    fn_open = text.find(") {")
    if fn_open != -1:
        nl = text.find("\n", fn_open)
        return nl + 1 if nl != -1 else fn_open + 3
    raise RuntimeError("Could not locate function entry point for fast-path injection")


def apply_bundle(in_path: Path, gen_dir: Path = DEFAULT_GEN_DIR) -> None:
    bundle = json.loads(in_path.read_text(encoding="utf-8"))
    (gen_dir / "sdk_arm64_fast.h").write_text(bundle["sdk_arm64_fast_h"], encoding="utf-8")

    applied = 0
    skipped = 0
    for name, info in bundle["files"].items():
        path = gen_dir / name
        if not path.exists():
            print(f"WARN: {name} missing in {gen_dir}, skipping")
            continue
        text = path.read_text(encoding="utf-8", errors="replace")
        if "#if defined(__aarch64__)" in text:
            check_preprocessor_balance(text, name)
            skipped += 1
            continue

        text = inject_includes(
            text,
            info.get("extra_includes", []),
            info.get("include_sdk_arm64_fast", False),
            info.get("include_cmath", False),
        )
        text = inject_top_blocks(text, info.get("top_blocks", []))

        body_blocks = info.get("body_blocks", [])
        if not body_blocks:
            raise RuntimeError(f"No body_blocks recorded for {name}")
        if len(body_blocks) != 1:
            raise RuntimeError(f"Expected 1 body block for {name}, found {len(body_blocks)}")

        blk = body_blocks[0]
        pos = find_injection_point(text, before_switch=bool(blk["has_else"]))
        blk_text = blk["text"]
        if not blk_text.endswith("\n"):
            blk_text += "\n"

        if blk["has_else"]:
            text = text[:pos] + "\n" + blk_text + text[pos:]
            close_idx = text.rfind("\n}")
            if close_idx == -1:
                close_idx = text.rfind("}")
            if close_idx == -1:
                raise RuntimeError(f"Could not find closing brace for {name}")
            if text[close_idx] == "\n":
                text = text[: close_idx + 1] + "#endif\n" + text[close_idx + 1 :]
            else:
                text = text[:close_idx] + "\n#endif\n" + text[close_idx:]
        else:
            text = text[:pos] + "\n" + blk_text + text[pos:]

        check_preprocessor_balance(text, name)
        path.write_text(text, encoding="utf-8")
        applied += 1

    print(
        f"Applied sdk_arm64_fast.h + fast paths to {applied} files "
        f"({skipped} already guarded, total={len(bundle['files'])}) in {gen_dir}"
    )


def main() -> int:
    parser = argparse.ArgumentParser()
    sub = parser.add_subparsers(dest="cmd", required=True)
    p_ext = sub.add_parser("extract")
    p_ext.add_argument("--out", type=Path, default=DEFAULT_BUNDLE)
    p_ext.add_argument("--gen-dir", type=Path, default=DEFAULT_GEN_DIR)

    p_app = sub.add_parser("apply")
    p_app.add_argument("--in", dest="in_path", type=Path, default=DEFAULT_BUNDLE)
    p_app.add_argument("--gen-dir", type=Path, default=DEFAULT_GEN_DIR)

    p_ver = sub.add_parser("verify")
    p_ver.add_argument("--gen-dir", type=Path, default=DEFAULT_GEN_DIR)

    args = parser.parse_args()

    if args.cmd == "extract":
        extract_bundle(args.out, args.gen_dir)
    elif args.cmd == "apply":
        apply_bundle(args.in_path, args.gen_dir)
    elif args.cmd == "verify":
        files = list_fast_path_files_from_git()
        gen_dir = args.gen_dir
        sdk_ok = (gen_dir / "sdk_arm64_fast.h").exists()
        for name in files:
            check_preprocessor_balance((gen_dir / name).read_text(encoding="utf-8", errors="replace"), name)
        print(f"Verified {len(files)} balanced ARM64 fast-path files; sdk_arm64_fast.h exists={sdk_ok}")
        bundle = extract_bundle(DEFAULT_BUNDLE, gen_dir)
        assert len(bundle["files"]) == len(files)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
