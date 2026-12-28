#!/usr/bin/env python3
"""Compare the linked build with the original using reccmp: the official count. Run tools/build.py first.

The totals also go into README.md, between its status marks.

Needs a Python with the reccmp version of settings.py installed; any other Python will do for the rest of the tools.

usage: compare.py                      totals, and every written function that differs
       compare.py --verbose 0x401000   passed on to reccmp: a diff
"""
import csv
from importlib.metadata import PackageNotFoundError, version
import json
import os
import re
import subprocess
import sys

import settings as s

OUT = s.BUILD / "link"


README = s.ROOT / "README.md"
STATUS = re.compile(r"(?<=<!-- status -->\n).*?(?=<!-- /status -->)", re.S)


def percent(part, whole):
    """Rounded down, so that 100% means all of it."""
    return f"{part * 10000 // whole / 100:.2f}%"


def status(game, exact):
    size, done = sum(game.values()), sum(game[a] for a in exact)
    return (f"| | Matched | Of | Percent |\n| --- | --- | --- | --- |\n"
            f"| Functions | {len(exact):,} | {len(game):,} | **{percent(len(exact), len(game))}** |\n"
            f"| Code (bytes) | {done:,} | {size:,} | **{percent(done, size)}** |\n")


def write_status(table, readme=README):
    """Put the totals between the status marks of the README. Fails when the marks are gone."""
    old = readme.read_text(encoding="utf-8")
    new, n = STATUS.subn(lambda m: table, old)
    if n != 1:
        raise SystemExit(f"{readme}: the status marks are missing")
    if new != old:
        readme.write_text(new, encoding="utf-8", newline="\n")
        print("README.md: status updated")


def main():
    try:
        found = version("reccmp")
    except PackageNotFoundError:
        found = "none"
    if found != s.RECCMP:
        raise SystemExit(f"reccmp failed: this needs reccmp {s.RECCMP}, this Python has {found}")
    env = dict(os.environ, PYTHONIOENCODING="utf-8")
    base = [sys.executable, "-m", "reccmp.tools.asmcmp", "--target", s.TARGET]
    if sys.argv[1:]:
        raise SystemExit(subprocess.run(base + sys.argv[1:], cwd=OUT, env=env).returncode)
    report = OUT / "report.json"
    report.unlink(missing_ok=True)
    r = subprocess.run(base + ["--json", str(report), "--json-diet", "--silent"], cwd=OUT, env=env, capture_output=True, text=True, encoding="utf-8")
    problems = [x for x in (r.stdout + r.stderr).splitlines() if x.startswith(("[ERROR]", "[WARN"))]
    print("\n".join(problems[:20]))
    if r.returncode or not report.exists():
        raise SystemExit(f"reccmp failed:\n{r.stderr}")
    seen = {int(e["address"], 16): e for e in json.loads(report.read_text())["data"]}
    game = {int(x["address"], 16): int(x["size"]) for x in csv.DictReader(s.INVENTORY.open(newline="")) if x["kind"] == "game"}
    written = {a: seen[a] for a in game if a in seen and not seen[a].get("stub")}
    exact = {a for a, e in written.items() if e["matching"] == 1 and not e.get("effective")}
    alike = sum(bool(e.get("effective")) for e in written.values())
    for a, e in sorted(written.items()):
        if a not in exact:
            print(f"0x{a:08x} {'equivalent, not identical' if e.get('effective') else format(e['matching'], '.2%')} {e['name']}")
    missing = game.keys() - seen.keys()
    print(f"{len(game):,} game functions, {len(missing)} missing from the build" + (f": {', '.join(f'0x{a:x}' for a in sorted(missing)[:10])}" if missing else ""))
    print(f"written {len(written)}, exact {len(exact)} ({len(exact) / len(game):.2%}; {sum(game[a] for a in exact) / sum(game.values()):.2%} of code), "
          f"equivalent but not identical {alike}")
    write_status(status(game, exact))
    raise SystemExit(bool(problems or missing))


if __name__ == "__main__":
    main()
