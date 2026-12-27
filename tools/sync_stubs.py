#!/usr/bin/env python3
"""Give stubs the signature that the headers in c_hdrs/ declare, so that callers link.

Only functions still marked STUB with an empty body are changed. A stub's file then includes its own header.

usage: sync_stubs.py [--dry-run] [file name ...]     only those files, while agents still work on others
"""
import re
import sys

import settings as s

PROTOTYPE = re.compile(r"^(?!\s*(?://|#|extern|typedef))([A-Za-z_][\w\s*]*?[\s*])(FUN_([0-9a-f]{8}))\s*(\([^;{]*\));", re.M)
STUB = re.compile(rf"(// STUB: {s.TARGET} 0x([0-9a-f]{{8}})\n)([^\n]*\bFUN_[0-9a-f]{{8}}\([^\n]*\))\n\{{\n(?:\treturn 0;\n|\tstruct \w+ a = \{{0\}};\n\n\treturn a;\n)?\}}")


def main():
    declared, problems = {}, []
    for h in sorted(s.SRC.rglob("*.h")):
        for m in PROTOTYPE.finditer(h.read_text(encoding="latin1")):
            text = f"{' '.join(m[1].split())} {m[2]}{' '.join(m[4].split())}".replace("* FUN", "* FUN")
            if m[3] in declared:
                problems.append(f"0x{m[3]} is declared in {declared[m[3]][0].name} and {h.name}")
            declared[m[3]] = (h, m[1].strip(), text)
    if set(x for x in sys.argv[1:] if x.startswith("-")) - {"--dry-run"}:
        raise SystemExit(__doc__)
    only = {x.lower() for x in sys.argv[1:] if not x.startswith("--")}
    changed = 0
    for path in sorted(p for p in s.SRC.rglob("*") if p.suffix.lower() in (".c", ".cpp")):
        if only and path.name.lower() not in only:
            continue
        old = path.read_bytes().decode("latin1")
        header = path.parent.parent / "c_hdrs" / (path.stem + ".h")
        hit = []

        def fix(m):
            if m[2] not in declared or declared[m[2]][2] == m[3]:
                return m[0]
            where, result, text = declared[m[2]]
            if where.stem.lower() != path.stem.lower():
                problems.append(f"0x{m[2]} belongs to {path.name} but is declared in {where.name}")
                return m[0]
            hit.append(m[2])
            return f"{m[1]}{text}\n{{\n" + ("" if result == "void" else f"\t{result} a = {{0}};\n\n\treturn a;\n" if result.startswith("struct") and "*" not in result else "\treturn 0;\n") + "}"

        new = STUB.sub(fix, old)  # a file in src/unattributed/ has its header in the folder of its neighbours
        if not hit:
            continue
        include = f'#include "{header.name}"\n'
        if include not in new:
            first = re.match(r"(?://[^\n]*\n)*", new)
            head = "" if re.match(r"\n?// (STUB|FUNCTION)", new) else first[0]
            new = head + include + ("" if new[len(head):].startswith(("#", "\n")) else "\n") + new[len(head):]
        changed += len(hit)
        print(f"{path.relative_to(s.ROOT).as_posix()}: {len(hit)}")
        if "--dry-run" not in sys.argv:
            path.write_bytes(new.encode("latin1"))
    print("\n".join(problems))
    print(f"{changed} stubs changed")
    raise SystemExit(bool(problems))


if __name__ == "__main__":
    main()
