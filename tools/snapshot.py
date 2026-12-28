#!/usr/bin/env python3
"""Copy the working tree to build/snap/, link it there and compare it officially, while others go on editing.

A file that does not compile, because someone is in the middle of it, is taken from the last commit instead.
The totals that compare.py wrote into the README of the copy go into the real one.
build/snap/passed exists only after a check without errors: commit only then.

reccmp reads the sources, so they must be the ones that were linked.

usage: snapshot.py [python]    a Python that has the reccmp of settings.py, if this one has not
"""
import os
import re
import shutil
import subprocess
import sys

import compare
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
    passed = SNAP / "passed"
    passed.unlink(missing_ok=True)
    for _ in range(3):
        r = run(sys.executable, str(SNAP / "tools" / "match.py"), "--all", cwd=SNAP)
        broken = re.findall(r"^COMPILE FAILED (.*)$", r.stdout, re.M)
        for f in broken:
            old = subprocess.run(["git", "show", "HEAD:" + f.replace("\\", "/")], cwd=s.ROOT, capture_output=True)
            if old.returncode == 0:
                print("does not compile, taken from the last commit:", f)
                (SNAP / f).write_bytes(old.stdout)
        if not broken:
            break
        run(sys.executable, str(SNAP / "tools" / "sync_stubs.py"), *(re.split(r"[\\/]", f)[-1] for f in broken), cwd=SNAP)  # callers may know more by now
    for tool, *options in (("build.py", "--partial"), ("match.py", "--all"), ("compare.py",), ("compare_data.py",), ("audit_source.py",)):
        python = sys.argv[1] if tool == "compare.py" and sys.argv[1:] else sys.executable
        r = run(python, str(SNAP / "tools" / tool), *options, cwd=SNAP, env=dict(os.environ, PYTHONIOENCODING="utf-8"))
        lines = [x for x in (r.stdout + r.stderr).splitlines() if x.strip()]
        if tool == "match.py":
            lines = [x for x in lines if "COMPILE" in x or x.startswith("  0x") and "MATCH" not in x] + lines[-2:]
        print(f"--- {tool}", *lines, sep="\n")
        if tool == "build.py" and "linked" not in r.stdout:
            raise SystemExit(1)
        if tool == "compare.py" and "reccmp failed" not in r.stdout + r.stderr and "written" in r.stdout:
            passed.touch()
            compare.write_status(compare.STATUS.search((SNAP / "README.md").read_text(encoding="utf-8"))[0])


if __name__ == "__main__":
    main()
