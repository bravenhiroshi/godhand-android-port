#!/usr/bin/env python3
"""Extract and reapply manual patches (Kamite 60fps suite, CheatsEngine, Hor+, sceGsExecStoreImage)
in app/src/main/cpp/generated/ across ps2_recomp regenerations.
"""
import argparse
import json
import re
import subprocess
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
DEFAULT_GEN_DIR = ROOT / "app/src/main/cpp/generated"
DEFAULT_BUNDLE = ROOT / "build/manual_patches_backup.json"

INST_COMMENT_RE = re.compile(r"^(\s*)//\s*(0x[0-9a-fA-F]+):(.*)$")
PC_ASSIGN_RE = re.compile(r"^\s*ctx->pc\s*=\s*0x[0-9a-fA-F]+u;\s*$")
LABEL_RE = re.compile(r"^\s*label_[0-9a-fA-F]+:\s*$")
CASE_RE = re.compile(r"^\s*(?:case\s+0x[0-9a-fA-F]+u:|default:)")

# Explicit non-Kamite custom active files (in addition to Kamite f2cbee4b 336 files)
CUSTOM_NON_KAMITE_FILES = [
    "cMessDrawFont_setEnvInit_0x2af3f8.cpp",
    "func_00123938_0x123938.cpp",
    "func_00125048_0x125048.cpp",
    "func_00145810_0x145810.cpp",
    "func_002C90A0_0x2c90a0.cpp",
    "func_0030B870_0x30b870.cpp",
    "sceGsExecStoreImage_0x3958d8.cpp",
]

CUSTOM_INCLUDE_TOKENS = (
    '#include "godhand/',
    '#include "godhand_patches_mobile.h"',
    '#include <cstdlib>',
)


def list_manual_files_from_git() -> list[str]:
    out = subprocess.check_output(
        ["git", "diff-tree", "--no-commit-id", "--name-only", "-r", "f2cbee4b", "--", "app/src/main/cpp/generated/"],
        cwd=ROOT,
        text=True,
        encoding="utf-8",
    )
    files = {
        Path(p.strip()).name
        for p in out.splitlines()
        if p.strip().endswith(".cpp") and "/vu1/" not in p
    }
    files.update(CUSTOM_NON_KAMITE_FILES)
    return sorted(files)


def comment_key(line: str) -> str | None:
    m = INST_COMMENT_RE.match(line)
    if not m:
        return None
    # Key on canonical hex + normalized single-space suffix? No, exact comment strip matches 1:1 with ps2_recomp output!
    return line.strip()


def find_closing_brace_line(lines: list[str], open_idx: int) -> int:
    depth = 0
    for idx in range(open_idx, len(lines)):
        depth += lines[idx].count("{") - lines[idx].count("}")
        if depth == 0:
            return idx
    raise RuntimeError(f"Unbalanced brace starting at line {open_idx + 1}")


def find_inst_end(lines: list[str], start_after_comment: int) -> int:
    """Find exclusive line index of the end of a single instruction block in fresh recomp output.
    Starts right after `// 0x...: ...` comment line (and optional `ctx->pc = ...;`).
    Note: inside conditional branch delay slots, `}` closes the enclosing `if (...)` / `{ ... }` branch!
    """
    idx = start_after_comment
    while idx < len(lines) and PC_ASSIGN_RE.match(lines[idx]):
        idx += 1
    if idx >= len(lines):
        return idx

    stripped = lines[idx].strip()
    if stripped.startswith("{") or (stripped.endswith("{") and "{" in stripped):
        # Single brace-delimited block statement (e.g. `{ float f ... }`, `{ const bool branch_taken... }`)
        return find_closing_brace_line(lines, idx) + 1

    # Handle `if (...) { ... } [else { ... }]` single statement if top-level instruction emits an `if`
    if stripped.startswith("if (") and stripped.endswith("{"):
        end_if = find_closing_brace_line(lines, idx) + 1
        while end_if < len(lines) and (lines[end_if].strip().startswith("else") or lines[end_if].strip().startswith("} else")):
            # Actually `} else {` is caught inside find_closing_brace_line only if brace on same line!
            # Standalone `else {` line:
            end_if = find_closing_brace_line(lines, end_if) + 1
        return end_if

    # Otherwise consume one or more simple non-brace statements belonging to THIS instruction
    # until next instruction comment, label, case, closing brace, or empty/control boundary.
    while idx < len(lines):
        ls = lines[idx].strip()
        if not ls:
            idx += 1
            continue
        if INST_COMMENT_RE.match(lines[idx]) or LABEL_RE.match(lines[idx]) or CASE_RE.match(lines[idx]) or PC_ASSIGN_RE.match(lines[idx]):
            break
        if (
            ls in ("}", "return;", "ctx->in_delay_slot = false;", "ctx->in_delay_slot = true;")
            or ls.startswith("ctx->branch_pc =")
            or ls.startswith("goto ")
            or ls.startswith("if (branch_taken_")
            or ls.startswith("if (ctx->pc ==")
            or ls.startswith("if (!runtime->")
            or ls.startswith("if (runtime->")
            or ls.startswith("ps2FastReturn(")
        ):
            break
        if ls.startswith("{") and not ls.endswith("}"):
            idx = find_closing_brace_line(lines, idx) + 1
            break
        idx += 1
        # Usually each simple instruction is 1 line (plus optional 2nd line for mul/div/branch), keep consuming until boundary!
    return idx


def index_comment_occurrences(lines: list[str]) -> dict[tuple[str, int], int]:
    counts: dict[str, int] = {}
    out: dict[tuple[str, int], int] = {}
    for idx, line in enumerate(lines):
        ck = comment_key(line)
        if ck is not None:
            occ = counts.get(ck, 0)
            counts[ck] = occ + 1
            out[(ck, occ)] = idx
    return out


def line_to_prev_anchor(lines: list[str], line_idx: int, occ_counts_up_to: dict[int, tuple[str, int]]) -> tuple[str, int] | None:
    for k in range(line_idx, -1, -1):
        if k in occ_counts_up_to:
            return occ_counts_up_to[k]
    return None


def extract_file_ops(name: str, lines: list[str]) -> dict:
    # Build mapping line_idx -> (comment_key, occ_idx)
    occ_counter: dict[str, int] = {}
    line_to_anchor: dict[int, tuple[str, int]] = {}
    for i, l in enumerate(lines):
        ck = comment_key(l)
        if ck is not None:
            occ = occ_counter.get(ck, 0)
            occ_counter[ck] = occ + 1
            line_to_anchor[i] = (ck, occ)

    ops: dict = {
        "includes": [],
        "wrappers": [],
        "pre_insertions": [],
        "post_insertions": [],
        "branch_taken_mods": [],
        "custom_pair_replacements": [],
        "inline_replacements": [],
    }

    # 1. Custom includes in top 25 lines
    for l in lines[:25]:
        s = l.strip()
        if any(s.startswith(tok) for tok in CUSTOM_INCLUDE_TOKENS):
            ops["includes"].append(s)

    # 2. Extract `if (...) { ... } else { ... }` Kamite/Cheat wrappers
    i = 0
    while i < len(lines):
        ls = lines[i].strip()
        if ("ps2xPatchFlag(" in ls or "godhand::CheatsEngine" in ls) and ls.endswith("{"):
            # Look ahead at depth==1 to distinguish wrapper (`} else {` exists) vs pure inline statement (AlwaysRun `c.lt.s`)
            close_outer = find_closing_brace_line(lines, i)
            else_line = None
            depth = 1
            for j in range(i + 1, close_outer + 1):
                sj = lines[j].strip()
                if depth == 1 and sj == "} else {":
                    else_line = j
                    break
                depth += lines[j].count("{") - lines[j].count("}")

            if else_line is not None:
                anchor = line_to_prev_anchor(lines, i, line_to_anchor)
                if not anchor:
                    raise RuntimeError(f"{name}:{i+1}: wrapper has no preceding instruction anchor")
                # Check if inside `else { ... close_outer }` there are additional `// 0x...:` anchors
                extra_anchors = [line_to_anchor[k] for k in range(else_line + 1, close_outer) if k in line_to_anchor]
                end_anchor = extra_anchors[-1] if extra_anchors else anchor
                prefix_lines = lines[i : else_line + 1]
                close_line = lines[close_outer]
                ops["wrappers"].append({
                    "start_anchor": list(anchor),
                    "end_anchor": list(end_anchor),
                    "prefix_lines": prefix_lines,
                    "close_line": close_line,
                })
                i = close_outer + 1
                continue
            else:
                # Pure `if (godhand::CheatsEngine::instance().isAlwaysRun()) { ... }` (not else wrapper)
                anchor = line_to_prev_anchor(lines, i, line_to_anchor)
                if not anchor:
                    raise RuntimeError(f"{name}:{i+1}: cheat block without else has no anchor")
                ops["post_insertions"].append({
                    "anchor": list(anchor),
                    "lines": lines[i : close_outer + 1],
                })
                i = close_outer + 1
                continue
        i += 1

    # 3. Handle explicit non-wrapper hooks (extracted verbatim from HEAD)
    if name == "func_0030AC40_0x30ac40.cpp":
        for idx, l in enumerate(lines):
            if "kamite::frameStart(" in l:
                # Find next `// 0x30adf4:` anchor
                nxt = next((line_to_anchor[k] for k in range(idx + 1, len(lines)) if k in line_to_anchor), None)
                if not nxt:
                    raise RuntimeError("func_0030AC40 kamite::frameStart missing next anchor")
                ops["pre_insertions"].append({"anchor": list(nxt), "lines": [l]})

    elif name == "func_00145810_0x145810.cpp":
        for idx, l in enumerate(lines):
            if any(k in l for k in ("kamite::markRouletteSeen()", "kamite::rouletteSlideBeginHook(", "kamite::rouletteSlideEndHook(")):
                nxt = next((line_to_anchor[k] for k in range(idx + 1, len(lines)) if k in line_to_anchor), None)
                if not nxt:
                    raise RuntimeError(f"func_00145810 missing next anchor for {l}")
                ops["pre_insertions"].append({"anchor": list(nxt), "lines": [l]})
            elif "kamite::rouletteStepHook(" in l:
                anchor = line_to_prev_anchor(lines, idx, line_to_anchor)
                ops["inline_replacements"].append({
                    "kind": "replace_inst_body",
                    "anchor": list(anchor),
                    "lines": [l],
                })

    elif name == "func_00145238_0x145238.cpp":
        for idx, l in enumerate(lines):
            if "kamite::rouletteSeenHook(" in l:
                nxt = next((line_to_anchor[k] for k in range(idx + 1, len(lines)) if k in line_to_anchor), None)
                ops["pre_insertions"].append({"anchor": list(nxt), "lines": [l]})

    elif name == "func_00123938_0x123938.cpp":
        # branch_taken_0x124438 and branch_taken_0x124450 overrides
        for idx, l in enumerate(lines):
            if "alwaysRunUpgradeSub" in l and "const bool alwaysRunUpgradeSub" in l:
                end_idx = next(k for k in range(idx, idx + 6) if "branch_taken_0x124438" in lines[k])
                nxt = next((line_to_anchor[k] for k in range(idx + 1, len(lines)) if k in line_to_anchor), None)
                ops["branch_taken_mods"].append({
                    "var": "branch_taken_0x124438",
                    "lines": lines[idx : end_idx + 1],
                })
            elif "// Cheat hook: Always Run Forward - enter Phase 2 Sprint Run" in l:
                end_idx = next(k for k in range(idx, idx + 6) if "!godhand::CheatsEngine" in lines[k])
                ops["branch_taken_mods"].append({
                    "var": "branch_taken_0x124450",
                    "lines": lines[idx : end_idx + 1],
                })

    elif name == "cMessDrawFont_setEnvInit_0x2af3f8.cpp":
        idx = next(k for k, l in enumerate(lines) if "font width fix" in l)
        # Spans until `// 0x2af500:`
        end_idx = next(k for k in range(idx + 1, len(lines)) if INST_COMMENT_RE.match(lines[k]))
        ops["custom_pair_replacements"].append({
            "start_hex": "0x2af4f8",
            "end_hex": "0x2af4fc",
            "lines": lines[idx:end_idx],
        })

    elif name == "func_0030B870_0x30b870.cpp":
        for start_hex, end_hex, marker in [
            ("0x30b8f0", "0x30b8f4", "// 0x30b8f0 / 0x30b8f4:"),
            ("0x30c384", "0x30c388", "// 0x30c384 / 0x30c388:"),
        ]:
            idx = next(k for k, l in enumerate(lines) if marker in l)
            end_idx = next(k for k in range(idx + 1, len(lines)) if INST_COMMENT_RE.match(lines[k]))
            ops["custom_pair_replacements"].append({
                "start_hex": start_hex,
                "end_hex": end_hex,
                "lines": lines[idx:end_idx],
            })

    elif name == "sceGsExecStoreImage_0x3958d8.cpp":
        # Two instructions where READ32/READ64 was replaced by runtime->Load32/Load64
        for pc_hex, kind in [("0x395bcc", "Load32"), ("0x395c14", "Load64")]:
            c_idx = next(k for k, l in enumerate(lines) if l.strip().startswith(f"// {pc_hex}:"))
            anchor = line_to_anchor[c_idx]
            stmt = next(lines[k] for k in range(c_idx + 1, c_idx + 4) if f"runtime->{kind}" in lines[k])
            ops["inline_replacements"].append({
                "kind": f"force_{kind}",
                "anchor": list(anchor),
                "stmt": stmt,
            })

    return ops


def check_brace_balance(lines: list[str], name: str) -> None:
    depth = 0
    for idx, l in enumerate(lines, 1):
        depth += l.count("{") - l.count("}")
        if depth < 0:
            raise RuntimeError(f"{name}:{idx}: brace depth < 0")
    if depth != 0:
        raise RuntimeError(f"{name}: unbalanced braces (depth={depth})")


def apply_file_ops(name: str, lines: list[str], ops: dict) -> tuple[list[str], int]:
    applied = 0

    # 1. Includes
    existing_inc = {l.strip() for l in lines[:35] if l.lstrip().startswith("#include")}
    missing_inc = [inc for inc in ops["includes"] if inc not in existing_inc]
    if missing_inc:
        lines[0:0] = missing_inc
        applied += len(missing_inc)

    # Helper to refresh anchor map after edits
    def find_anchor_idx(anchor: list) -> int:
        ck, want_occ = anchor[0], anchor[1]
        occ = 0
        for idx, l in enumerate(lines):
            if l.strip() == ck:
                if occ == want_occ:
                    return idx
                occ += 1
        # Fallback match by `// 0x<hex>:` + `(Delay Slot)` parity in case mnemonic spacing differs
        m_want = INST_COMMENT_RE.match(ck)
        if m_want:
            hex_pc = m_want.group(2).lower()
            want_delay = "(Delay Slot)" in ck
            occ = 0
            for idx, l in enumerate(lines):
                m_cur = INST_COMMENT_RE.match(l)
                if m_cur and m_cur.group(2).lower() == hex_pc and (("(Delay Slot)" in l) == want_delay):
                    if occ == want_occ:
                        return idx
                    occ += 1
        raise RuntimeError(f"{name}: anchor not found: {ck} (occ={want_occ})")

    # 2. Wrappers (`if (...) { ... } else { <fresh code> }`)
    # Guard against already applied
    joined = "\n".join(lines)
    if ops["wrappers"] and "ps2xPatchFlag(" not in joined and "godhand::CheatsEngine" not in joined:
        seen_delay_wrap_sigs: set[tuple[str, str]] = set()
        pending_wrappers = []
        for w in ops["wrappers"]:
            ck = w["start_anchor"][0]
            want_occ = w["start_anchor"][1]
            sig = (ck, "\n".join(l.strip() for l in w["prefix_lines"]))
            m_want = INST_COMMENT_RE.match(ck)
            cur_count = sum(1 for l in lines if l.strip() == ck)
            if cur_count == 0 and m_want:
                hex_pc = m_want.group(2).lower()
                want_delay = "(Delay Slot)" in ck
                cur_count = sum(
                    1
                    for l in lines
                    if (mc := INST_COMMENT_RE.match(l))
                    and mc.group(2).lower() == hex_pc
                    and (("(Delay Slot)" in l) == want_delay)
                )
            if (
                want_occ >= 1
                and "(Delay Slot)" in ck
                and want_occ >= cur_count
                and cur_count == 1
                and sig in seen_delay_wrap_sigs
            ):
                continue
            seen_delay_wrap_sigs.add(sig)
            pending_wrappers.append(w)

        for w in pending_wrappers:
            s_idx = find_anchor_idx(w["start_anchor"])
            # Advance past `ctx->pc = ...;` if immediately after start_anchor
            ins_pos = s_idx + 1
            while ins_pos < len(lines) and PC_ASSIGN_RE.match(lines[ins_pos]):
                ins_pos += 1
            if w["end_anchor"] == w["start_anchor"]:
                e_idx = find_inst_end(lines, ins_pos)
            else:
                e_comment_idx = find_anchor_idx(w["end_anchor"])
                e_idx = find_inst_end(lines, e_comment_idx + 1)
                # Note: inside func_002C90A0, `else {` wraps 0x2c912c + 0x2c9130 (whose branch `if (branch_taken_0x2c9130)` encloses 0x2c9134)!
                # So advance e_idx to close the enclosing `if (branch_taken_...) { ... }` block if present!
                if w["end_anchor"] != w["start_anchor"] and "Delay Slot" in w["end_anchor"][0]:
                    # Walk up to closing `}` of the `if (branch_taken_...)` block
                    while e_idx < len(lines) and lines[e_idx].strip() != "}":
                        e_idx += 1
                    if e_idx < len(lines) and lines[e_idx].strip() == "}":
                        e_idx += 1

            # Insert bottom closing brace FIRST so ins_pos doesn't shift
            lines.insert(e_idx, w["close_line"])
            lines[ins_pos:ins_pos] = list(w["prefix_lines"])
            applied += 1

    # 3. Post insertions
    for p in ops["post_insertions"]:
        snippet = "\n".join(p["lines"])
        if snippet in "\n".join(lines):
            continue
        c_idx = find_anchor_idx(p["anchor"])
        e_idx = find_inst_end(lines, c_idx + 1)
        lines[e_idx:e_idx] = list(p["lines"])
        applied += 1

    # 4. Pre insertions
    for p in ops["pre_insertions"]:
        snippet = p["lines"][0].strip()
        if any(snippet in l for l in lines):
            continue
        c_idx = find_anchor_idx(p["anchor"])
        lines.insert(c_idx, p["lines"][0])
        applied += 1

    # 5. Inline replacements
    for r in ops["inline_replacements"]:
        if r["kind"] == "replace_inst_body":
            snippet = r["lines"][0].strip()
            if any(snippet in l for l in lines):
                continue
            c_idx = find_anchor_idx(r["anchor"])
            ins_pos = c_idx + 1
            while ins_pos < len(lines) and PC_ASSIGN_RE.match(lines[ins_pos]):
                ins_pos += 1
            e_idx = find_inst_end(lines, ins_pos)
            lines[ins_pos:e_idx] = list(r["lines"])
            applied += 1
        elif r["kind"] in ("force_Load32", "force_Load64"):
            load_fn = "Load32" if r["kind"] == "force_Load32" else "Load64"
            read_macro = "READ32" if r["kind"] == "force_Load32" else "READ64"
            c_idx = find_anchor_idx(r["anchor"])
            e_idx = find_inst_end(lines, c_idx + 1)
            replaced = False
            for k in range(c_idx + 1, e_idx):
                if f"runtime->{load_fn}" in lines[k]:
                    replaced = True
                    break
                if read_macro in lines[k]:
                    lines[k] = r["stmt"]
                    replaced = True
                    break
            if not replaced:
                raise RuntimeError(f"{name}: could not apply {r['kind']} at {r['anchor']}")
            applied += 1

    # 6. branch_taken overrides
    for bm in ops["branch_taken_mods"]:
        var = bm["var"]
        if any(bm["lines"][0].strip() in l for l in lines):
            continue
        target_re = re.compile(rf"^\s*const bool {re.escape(var)}\s*=.*;\s*$")
        t_idx = next((idx for idx, l in enumerate(lines) if target_re.match(l)), -1)
        if t_idx == -1:
            raise RuntimeError(f"{name}: could not find `{var}` declaration")
        lines[t_idx : t_idx + 1] = list(bm["lines"])
        applied += 1

    # 7. custom_pair_replacements (Hor+ widescreen / font width fix replacing two consecutive instructions)
    for pr in ops["custom_pair_replacements"]:
        if any("godhand::mobile::" in l for l in lines) and any(pr["lines"][0].strip() in l for l in lines):
            continue
        c1 = find_anchor_idx([f"// {pr['start_hex']}:", 0])
        c2 = find_anchor_idx([f"// {pr['end_hex']}:", 0])
        # Actually replace starting at c1 (or keep comment? Note pr['lines'] starts with custom `// 0x... / 0x...: ...` comment!)
        # Wait: keep `c1` removed and replace `[c1 .. end_of(c2)]` with `pr['lines']`!
        end2 = find_inst_end(lines, c2 + 1)
        lines[c1:end2] = list(pr["lines"])
        applied += 1

    check_brace_balance(lines, name)
    return lines, applied


def extract_bundle(out_path: Path, gen_dir: Path = DEFAULT_GEN_DIR) -> dict:
    files = list_manual_files_from_git()
    bundle: dict = {"files": {}, "expected_counts": {}}
    total_ops = 0

    for name in files:
        path = gen_dir / name
        lines = path.read_text(encoding="utf-8", errors="replace").splitlines()
        ops = extract_file_ops(name, lines)
        op_count = (
            len(ops["includes"])
            + len(ops["wrappers"])
            + len(ops["pre_insertions"])
            + len(ops["post_insertions"])
            + len(ops["branch_taken_mods"])
            + len(ops["custom_pair_replacements"])
            + len(ops["inline_replacements"])
        )
        if op_count == 0:
            raise RuntimeError(f"Extracted 0 manual ops from tracked manual file {name}")
        bundle["files"][name] = ops
        bundle["expected_counts"][name] = op_count
        total_ops += op_count

    out_path.parent.mkdir(parents=True, exist_ok=True)
    out_path.write_text(json.dumps(bundle, indent=2), encoding="utf-8")
    print(f"Extracted {total_ops} manual ops across {len(files)} files -> {out_path}")
    return bundle


def apply_bundle(in_path: Path, gen_dir: Path = DEFAULT_GEN_DIR) -> None:
    bundle = json.loads(in_path.read_text(encoding="utf-8"))
    total_applied = 0
    for name, ops in bundle["files"].items():
        path = gen_dir / name
        if not path.exists():
            raise RuntimeError(f"Missing target file {path}")
        raw = path.read_text(encoding="utf-8", errors="replace")
        eol = "\r\n" if "\r\n" in raw else "\n"
        lines = raw.splitlines()
        new_lines, applied = apply_file_ops(name, lines, ops)
        total_applied += applied
        path.write_text(eol.join(new_lines) + eol, encoding="utf-8")
    print(f"Applied {total_applied} manual patch ops across {len(bundle['files'])} files in {gen_dir}")


def main() -> int:
    parser = argparse.ArgumentParser()
    sub = parser.add_subparsers(dest="cmd", required=True)

    p_ext = sub.add_parser("extract")
    p_ext.add_argument("--out", type=Path, default=DEFAULT_BUNDLE)
    p_ext.add_argument("--gen-dir", type=Path, default=DEFAULT_GEN_DIR)

    p_app = sub.add_parser("apply")
    p_app.add_argument("--in", dest="in_path", type=Path, default=DEFAULT_BUNDLE)
    p_app.add_argument("--gen-dir", type=Path, default=DEFAULT_GEN_DIR)

    args = parser.parse_args()
    if args.cmd == "extract":
        extract_bundle(args.out, args.gen_dir)
    elif args.cmd == "apply":
        apply_bundle(args.in_path, args.gen_dir)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())

