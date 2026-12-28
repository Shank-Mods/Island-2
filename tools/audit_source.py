#!/usr/bin/env python3
"""Check src/ and include/ against docs/source-rules.md, as far as a program can. Lists unproven matches. usage: audit_source.py"""
from collections import defaultdict
import csv
import re

import settings as s

RULES = {
    "emitted bytes": r"\b(_emit|__emit|__declspec\s*\(\s*naked)",
    "address as a number": r"\(\s*(?:const\s+)?(?:unsigned\s+|struct\s+)*\w+\s*\*+\s*\)\s*0x[0-9a-fA-F]{5,8}\b",
    "offset in place of a member": r"\(\s*(?:unsigned\s+)?char\s*\*\s*\)\s*\(?\s*&?\w+\s*\+\s*0x[0-9a-fA-F]+",
    "vtable stored by hand": r"\bvf?t(?:able|bl|r)?\s*=\s*&",
    "steering the optimiser": r"#\s*pragma\s+optimize|\bvolatile\b",
}


BREAKS = r"\b(_CrtDbgBreak|DebugBreak|DEBUG_BREAK|\w+_ASSERT)\b"  # the last two end in a breakpoint
ASM_HEADER = "include/assembly.h"  # the only header with assembly; a function that uses its macros needs approval too


def marked_functions(text):
    """The set of marks (Unproven, Unused space) of each function, in the comments above its annotation or inside it."""
    found, marks = [], set()
    for line in text.splitlines():
        m = re.match(r"\s*// (Unproven|Unused space):", line)
        if m and not line[0].isspace():
            marks.add(m[1])  # above an annotation: belongs to the function that follows
        elif m and found:
            found[-1].add(m[1])
        elif re.match(rf"// (?:FUNCTION|STUB): {s.TARGET} ", line):
            found.append(marks)
            marks = set()
    return found


def main():
    problems, unproven, unused, with_break, with_asm = [], 0, 0, 0, 0
    approved = {int(r["address"], 16) for r in csv.DictReader((s.INVENTORY.parent / "asm-approved.csv").open())}
    may_have_asm = {int(r["address"], 16) for r in csv.DictReader((s.INVENTORY.parent / "asm-functions.csv").open())}
    macros = re.findall(r"(?m)^#define (\w+)\(", (s.ROOT / ASM_HEADER).read_text())
    asm = rf"\b(_?_?asm|{'|'.join(macros)})\b"
    types, globals_ = defaultdict(set), defaultdict(list)
    defined, declared = defaultdict(set), {}
    for path in sorted(p for root in (s.SRC, s.INCLUDE) for p in root.rglob("*") if p.suffix.lower() in (".c", ".cpp", ".h")):
        name = path.relative_to(s.ROOT).as_posix()
        text = path.read_text(encoding="latin1")
        unproven += len(re.findall(r"// Unproven:", text))
        unused += sum(marks == {"Unused space"} for marks in marked_functions(text))
        lines = text.splitlines()
        if path.suffix.lower() == ".h" and name != ASM_HEADER and re.search(asm, re.sub(r"//.*", "", text)):
            problems.append(f"{name}: inline assembly in a header")
        if re.search(r"(?m)^\s*#\s*define\b.*(?:\\\r?\n.*)*\b_?_?asm\b", text) and name != ASM_HEADER:
            problems.append(f"{name}: a macro with inline assembly belongs in {ASM_HEADER}")
        if path.suffix.lower() != ".h":
            for part in re.split(rf"(?=// (?:FUNCTION|STUB): {s.TARGET} )", re.sub(r"(?m)^\s*#.*", "", text)):
                m = re.match(rf"// (?:FUNCTION|STUB): {s.TARGET} 0x([0-9a-fA-F]+)", part)
                if re.search(BREAKS, re.sub(r"//.*", "", part)):
                    with_break += part.startswith("// FUNCTION")
                    if not m or int(m[1], 16) not in approved:
                        problems.append(f"{name}: breakpoint in 0x{m[1] if m else '?'}, which is not in asm-approved.csv")
                if re.search(asm, re.sub(r"//.*", "", part)):
                    with_asm += part.startswith("// FUNCTION")
                    if not m or int(m[1], 16) not in may_have_asm:
                        problems.append(f"{name}: inline assembly in 0x{m[1] if m else '?'}, which is not in asm-functions.csv")
        for n, line in enumerate(lines, 1):
            code = re.sub(r"//.*", "", line)
            evidence = n > 1 and "// Evidence:" in lines[n - 2]
            for rule, pattern in RULES.items():
                if re.search(pattern, code) and not evidence:
                    problems.append(f"{name}:{n}: {rule}")
            if path.suffix.lower() != ".h" and re.match(r"\s*extern\b(?!\s*\"C\")", code):
                problems.append(f"{name}:{n}: extern in a source file; declare it in the header of its owner")
            m = re.match(r"\s*(?:typedef\s+)?(?:struct|class|union)\s+(\w+)[^;()=]*\{?\s*$", code)
            if m and ("{" in code or n < len(lines) and lines[n].strip() == "{"):
                types[m[1]].add(name)
            m = re.match(r"(extern\s+)?(?!typedef|return)(?:\w+[\s*]+)+(g_unk\w+)\s*(?:\[[^=;]*\]\s*)*[=;(]", code)
            if m and m[1]:
                declared.setdefault(m[2], f"{name}:{n}")
            elif m:
                defined[m[2]].add(name)
            m = re.search(rf"// GLOBAL: {s.TARGET} 0x([0-9a-fA-F]+)", line)
            if m:
                globals_[int(m[1], 16)].append(f"{name}:{n}")
    problems += [f"type {t} is defined in {', '.join(sorted(f))}" for t, f in types.items() if len(f) > 1]
    problems += [f"global 0x{a:08x} is annotated at {', '.join(w)}" for a, w in globals_.items() if len(w) > 1]
    problems += [f"global {g} is defined in {', '.join(sorted(f))}" for g, f in defined.items() if len(f) > 1]
    problems += [f"global {g} is declared at {where} and defined nowhere" for g, where in declared.items() if g not in defined]
    print("\n".join(problems) or "no problems")
    print(f"{unproven} unproven matches, {unused} functions with only unused space unexplained, {with_break} functions with the approved breakpoint, "
          f"{with_asm} with approved inline assembly")
    raise SystemExit(bool(problems))


if __name__ == "__main__":
    main()
