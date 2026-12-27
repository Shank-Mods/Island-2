# Working as one of several agents

Read first: `AGENTS.md`, `docs/source-rules.md`, `docs/matching.md`, `docs/source-tree.md`. Finished examples: `src/ms/Sdlib/c_src/SDFile.c`,
`PCDBG_File.c`, `SDMem2.cpp` and their headers in `c_hdrs/`.

## What you may change

- Your source files: yours alone, no one else writes them.
- The header of any source file, `<folder>/c_hdrs/<file name>.h`: shared. Look whether it exists and read it right before each change; change it with the Edit
  tool, never by rewriting it from a script or shell. Create it only if it is missing. A declaration stands once, in the header of the file that owns
  the function or global (`research/source-map.csv`; for a global, the file that uses it alone or first).
- `include/`: only the lead. Report what you need there, and names of C runtime functions for `include/library.h`.
- Nothing else: not `tools/`, `docs/`, `reccmp/`, `research/`, `sources.txt`, and not another file's stub. If a caller shows the real signature of a
  function you do not own, declare it in its header and list it in your report; the lead corrects the stub.
- Scratch files go to `build/scratch/<your name>/`. Do not commit, push, download or install anything, and start no further agents.

## Loop for one function

1. `python tools/func.py 0x...` shows the original. Do several at once; look at callers when a parameter or type is unclear.
2. Write the source, replace `STUB` by `FUNCTION`.
3. `python tools/match.py src/.../x.c 0x...` compiles the file and shows the difference (`-` is the original, `+` is yours).
4. Fix the first difference first. Stack slots: `python tools/local_slots.py name1 name2 ...`.

Finish functions from small to large. If one does not match after about eight real attempts, keep the best version as the body, keep the
annotation `STUB`, add one line `// Not matched yet: <what differs>`, and go on.

## Not allowed

- Assembly. Functions of the original that were written in assembly (operands loaded into `esi`/`edi`/`edx` in an unoptimised build, `fxch`)
  stay empty stubs; list them. The only exception is the breakpoint `int 3`: use `SDERROR_ASSERT` or `DEBUG_BREAK`, only for addresses in
  `reccmp/asm-approved.csv`.
- A form chosen only because it matches, without `// Unproven: <what>` directly above the annotation.
- Guessed names of functions, globals, members or types. A local variable may have an ordinary name.

## Report

At most 25 lines: functions matched of how many; not matched, with the reason; assembly functions; unproven matches; signatures of foreign functions for the
lead; anything learned about the compiler that `docs/matching.md` does not have. Run `python tools/audit_source.py` before you report.
