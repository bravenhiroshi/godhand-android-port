#!/usr/bin/env python3
"""
Snapshot and re-apply custom ARM64 fast paths (and sdk_arm64_fast.h) in app/src/main/cpp/generated/
across full ps2_recomp regenerations.

Usage:
  python host_tools/preserve_sdk_fast_paths.py extract [--out build/sdk_fast_paths_backup.json]
  python host_tools/preserve_sdk_fast_paths.py apply   [--in  build/sdk_fast_paths_backup.json]
  python host_tools/preserve_sdk_fast_paths.py verify
"""

from __future__ import annotations

import argparse
import json
import re
import subprocess
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
GEN_DIR = ROOT / "app" / "src" / "main" / "cpp" / "generated"
UNITY_DIR = ROOT / "app" / "src" / "main" / "cpp" / "generated_unity"
DEFAULT_BUNDLE = ROOT / "build" / "sdk_fast_paths_backup.json"

ARCH_GUARD_RE = re.compile(
    r"(?ms)^#if defined\(__aarch64__\)\s*\|\|\s*defined\(_M_ARM64\).*?^#endif\s*\n"
)


def list_fast_path_files_from_git() -> list[str]:
    """Enumerate files containing #if defined(__aarch64__) via git index (never touches generated/ with dir/ls)."""
    out = subprocess.check_output(
        ["git", "-C", str(ROOT), "grep", "-l", "#if defined(__aarch64__)", "--", "app/src/main/cpp/generated/"],
        text=True,
        encoding="utf-8",
    )
    files: list[str] = []
    for line in out.splitlines():
        rel = line.strip()
        if rel.endswith(".cpp"):
            files.append(Path(rel).name)
    return sorted(set(files))


def extract_bundle(out_path: Path) -> dict:
    sdk_header = GEN_DIR / "sdk_arm64_fast.h"
    if not sdk_header.exists():
        raise FileNotFoundError(f"Missing {sdk_header}")

    filenames = list_fast_path_files_from_git()
    entries: dict[str, dict] = {}
    for name in filenames:
        path = GEN_DIR / name
        if not path.exists():
            continue
        text = path.read_text(encoding="utf-8", errors="replace")
        has_fast_hdr = '#include "sdk_arm64_fast.h"' in text
        has_cmath = "#include <cmath>" in text
        blocks = [m.group(0) for m in ARCH_GUARD_RE.finditer(text)]
        if not blocks:
            raise RuntimeError(f"Expected #if defined(__aarch64__) block in {name} but none matched cleanly")
        # Also record anchor right before the first block (usually PS_LOG_ENTRY / switch end / entry comment)
        first_start = ARCH_GUARD_RE.search(text).start()
        preceding = text[:first_start]
        anchor = "after_switch" if "switch (ctx->pc)" in preceding else "after_log"
        entries[name] = {
            "include_sdk_arm64_fast": has_fast_hdr,
            "include_cmath": has_cmath,
            "anchor": anchor,
            "blocks": blocks,
        }

    bundle = {
        "sdk_arm64_fast_h": sdk_header.read_text(encoding="utf-8"),
        "files": entries,
    }
    out_path.parent.mkdir(parents=True, exist_ok=True)
    out_path.write_text(json.dumps(bundle, indent=2), encoding="utf-8")
    print(f"Extracted sdk_arm64_fast.h + {len(entries)} ARM64 fast-path files -> {out_path}")
    return bundle


def inject_includes(text: str, need_fast_hdr: bool, need_cmath: bool) -> str:
    if need_fast_hdr and '#include "sdk_arm64_fast.h"' not in text:
        target = '#include "ps2_stubs.h"'
        if target in text:
            text = text.replace(target, target + '\n#include "sdk_arm64_fast.h"', 1)
        else:
            text = '#include "sdk_arm64_fast.h"\n' + text
    if need_cmath and "#include <cmath>" not in text:
        target = "#include <stdexcept>"
        if target in text:
            text = text.replace(target, target + "\n#include <cmath>", 1)
        else:
            text = "#include <cmath>\n" + text
    return text


def find_injection_point(text: str) -> int:
    # Prefer inserting right after top-level entry switch block closes, or after PS_LOG_ENTRY block.
    sw_pos = text.find("switch (ctx->pc)")
    if sw_pos != -1:
        # Find enclosing `if (__builtin_expect(ctx->pc != ...` block or switch closing brace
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
    log_pos = text.find("#endif\n", text.find("PS_LOG_ENTRY"))
    if log_pos != -1:
        return log_pos + len("#endif\n")
    fn_open = text.find(") {")
    if fn_open != -1:
        nl = text.find("\n", fn_open)
        return nl + 1 if nl != -1 else fn_open + 3
    raise RuntimeError("Could not locate function entry point for fast-path injection")


def apply_bundle(in_path: Path) -> None:
    bundle = json.loads(in_path.read_text(encoding="utf-8"))
    (GEN_DIR / "sdk_arm64_fast.h").write_text(bundle["sdk_arm64_fast_h"], encoding="utf-8")

    applied = 0
    for name, info in bundle["files"].items():
        path = GEN_DIR / name
        if not path.exists():
            print(f"WARN: {name} missing in generated/, skipping")
            continue
        text = path.read_text(encoding="utf-8", errors="replace")
        if "#if defined(__aarch64__)" in text:
            continue
        text = inject_includes(text, info["include_sdk_arm64_fast"], info["include_cmath"])
        pos = find_injection_point(text)
        block_text = "\n" + "\n".join(info["blocks"])
        if not block_text.endswith("\n"):
            block_text += "\n"
        text = text[:pos] + block_text + text[pos:]
        path.write_text(text, encoding="utf-8")
        applied += 1
    print(f"Applied sdk_arm64_fast.h + fast paths to {applied}/{len(bundle['files'])} files")


def main() -> int:
    parser = argparse.ArgumentParser()
    sub = parser.add_subparsers(dest="cmd", required=True)
    p_ext = sub.add_parser("extract")
    p_ext.add_argument("--out", type=Path, default=DEFAULT_BUNDLE)
    p_app = sub.add_parser("apply")
    p_app.add_argument("--in", dest="in_path", type=Path, default=DEFAULT_BUNDLE)
    sub.add_parser("verify")
    args = parser.parse_args()

    if args.cmd == "extract":
        extract_bundle(args.out)
    elif args.cmd == "apply":
        apply_bundle(args.in_path)
    elif args.cmd == "verify":
        files = list_fast_path_files_from_git()
        print(f"Verified {len(files)} ARM64 fast-path files tracked in git; sdk_arm64_fast.h exists={ (GEN_DIR / 'sdk_arm64_fast.h').exists() }")
        bundle = extract_bundle(DEFAULT_BUNDLE)
        assert len(bundle["files"]) == len(files)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())

