#!/usr/bin/env python3
"""Copy the working tree to build/snap/, link it there and compare it officially, while others go on editing.

reccmp reads the sources, so they must be the ones that were linked.

usage: snapshot.py [python]    a Python that has reccmp 0.1.7, if this one has not
"""
import os
import shutil
import subprocess
import sys

import settings as s

SNAP = s.BUILD / "snap"


def run(*command, **options):
    return subprocess.run(command, capture_output=True, text=True, **options)


def main():
    files = run("git", "ls-files", "-co", "--exclude-standard", cwd=s.ROOT).stdout.splitlines()
    files = [f for f in files if (s.ROOT / f).is_file()]
    SNAP.mkdir(parents=True, exist_ok=True)
    for folder in ("src", "include", "tools", "reccmp", "research", "docs"):  # not build/, whose objects are reused
        shutil.rmtree(SNAP / folder, ignore_errors=True)
    for f in files:
        (SNAP / f).parent.mkdir(parents=True, exist_ok=True)
        shutil.copy2(s.ROOT / f, SNAP / f)
    for shared in (".tools", "original"):
        if not (SNAP / shared).exists():
            run("cmd", "/c", "mklink", "/J", str(SNAP / shared), str(s.ROOT / shared))
    for tool, *options in (("build.py", "--partial"), ("match.py", "--all"), ("compare.py",), ("audit_source.py",)):
        python = sys.argv[1] if tool == "compare.py" and sys.argv[1:] else sys.executable
        r = run(python, str(SNAP / "tools" / tool), *options, cwd=SNAP, env=dict(os.environ, PYTHONIOENCODING="utf-8"))
        lines = [x for x in (r.stdout + r.stderr).splitlines() if x.strip()]
        if tool == "match.py":
            lines = [x for x in lines if "COMPILE" in x or x.startswith("  0x") and "MATCH" not in x] + lines[-2:]
        print(f"--- {tool}", *lines, sep="\n")
        if tool == "build.py" and "linked" not in r.stdout:
            raise SystemExit(1)


if __name__ == "__main__":
    main()
