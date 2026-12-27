#!/usr/bin/env python3
"""Compare the values of the global variables in the linked build with the original, using reccmp. Run tools/build.py first.

reccmp also reports texts and constants that are equal but stored at another place; those are left out here.

usage: compare_data.py
"""
import os
import re
import subprocess
import sys

import settings as s

HEAD = re.compile(r"^(\S+) \(0x[0-9a-f]+\) \.\.\. (.+)")


def main():
    r = subprocess.run([sys.executable, "-m", "reccmp.tools.datacmp", "--target", s.TARGET, "--no-color"], cwd=s.BUILD / "link",
                       env=dict(os.environ, PYTHONIOENCODING="utf-8"), capture_output=True, text=True, encoding="utf-8")
    if "Variables:" not in r.stdout:
        raise SystemExit(f"reccmp failed:\n{r.stderr}")
    real, name = {}, None
    for line in r.stdout.splitlines():
        head = HEAD.match(line)
        if head:
            name = None if head[2].startswith("MATCH") else f"{head[1]}: {head[2]}"
            if name and "DIFF" not in head[2]:
                real[name] = []
        elif name and line.startswith("    "):
            if ("\0" + line[4:]).startswith("\0+"):
                left, _, right = re.sub(r"^\s*\+ 0x\w+\s*(?:: \S+)?\s+", "", line).partition(" : ")
                far = all(re.search(r"\+\d{8,} \(OFFSET\)", x) for x in (left, right))  # a number in a pointer: named after an unrelated symbol
                if left.strip() != right.strip() and not far:
                    real.setdefault(name, []).append(line.strip())
    for name, lines in real.items():
        print(name, *lines[:4], *([f"... {len(lines) - 4} more"] if len(lines) > 4 else []), sep="\n    ")
    total = re.search(r"Variables: (\d+)", r.stdout)[1]
    print(f"{total} variables compared, {len(real)} differ")
    raise SystemExit(bool(real))


if __name__ == "__main__":
    main()
