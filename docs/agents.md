# Working as one of several agents

Read first: `AGENTS.md`, `docs/source-rules.md`, `docs/matching.md`, `docs/source-tree.md`. Finished examples: `src/ms/Sdlib/c_src/SDFile.c`,
`PCDBG_File.c`, `SDMem2.cpp` and their headers in `c_hdrs/`.

## What you may change

- Your source files: yours alone, no one else writes them.
- The header of any source file, `<folder>/c_hdrs/<file name>.h`: shared. Look whether it exists and read it right before each change; change it with the Edit
  tool, never by rewriting it from a script or shell. Create it only if it is missing. A declaration stands once, in the header of the file that owns
  the function or global (`research/source-map.csv`; for a global, the file that uses it alone or first).
- Zones have files of the same name (`GameLoop.c`, `Init.c`), so a header of a folder in `src/Common/` is included with its path,
  `#include "Common/Z02LGI/c_hdrs/Human1.h"`, and its guard has the zone in it. Never remove or rewrite what another agent put into a shared header; add to it.
- Before you declare a type, search all headers for one at the same place in the game's data (`grep -rn "0x05d5032c" src`), and use that. The
  actor is `sUnk00401b8e` in `src/ms/Main/c_hdrs/unk00401a20.h`, with the macro `COPY_POSITION`. Extend a type where you learn more; compile its
  other users afterwards (`grep -rl` for the header, then `match.py` on those files).
- `include/`: only the lead. Report what you need there, and names of C runtime functions for `include/library.h`.
- `tools/sync_stubs.py` and `tools/define_globals.py` change the whole tree: only the lead runs them.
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

- Assembly outside the functions in `reccmp/asm-functions.csv`. If another function shows signs of it (operands loaded into `esi`/`edi`/`edx` in an
  unoptimised build, `fxch`), leave an empty stub and report it. For the breakpoint `int 3` use `SDERROR_ASSERT` or `DEBUG_BREAK`, only for addresses
  in `reccmp/asm-approved.csv`.
- A form chosen only because it matches, without `// Unproven: <what>` directly above the annotation.
- Guessed names of functions, globals, members or types. A local variable may have an ordinary name.

## Zones

- A zone is a folder in `src/Common/`. `AGobs.c` is finished in all of them (written by `tools/draft_agobs.py`): never change it. It shows which
  actors, meshes and animations the zone has.
- Finished examples: `Z50LTC`, `Z13CAI`, `z60FRE`, and all of `z36CNT` (`GameLoop.c`, `Init.c`, `Walk.c`, `TBob.c`) and `Z02LGI/c_src/Spin.c`, `Human1.c`, `Bunny.c`. Read the examples for
  the kind of file you are about to write, and `docs/matching.md`, section "Behaviours of actors".
- Zones were made by copying other zones. Before you write a function, look for a finished one of about the same size and calls in the file of the same
  name in another zone (`grep`), and begin with that. Copy the form, never the names of its globals.
- A type or function that belongs to `Z02LGI`, `Common/SGGen` or `ms/` is used through its header; do not declare a second version in your zone.

## Economy

Look at several functions in one call, and test several forms in one script. Do not print whole files again after a small change. Do not
read tools or other areas out of curiosity. Take the files in the given order and report when they are done; leave the other files alone.

## Report

At most 25 lines: functions matched of how many; not matched, with the reason; assembly functions; unproven matches; globals you declared for other files, with type (the lead defines them); foreign functions whose return type matters. Plain
signatures need no list, `tools/sync_stubs.py` reads them from the headers. Also C runtime functions without a name (address, what you think it is, and why); anything learned about the compiler that `docs/matching.md` does not have. Run `python tools/audit_source.py` and
`python tools/compare_data.py <your files>` (the first values of your globals) before you report.
- Never put trial variants in a file of `src/`, not even for a moment: a snapshot for a commit can catch it. Try them in a copy in your scratch folder and
  change `src/` once, with the result.
