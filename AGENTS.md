# Working on this repository

Target: `LEGO Island 2.exe` (PC, Silicon Dreams, 2001), built with Visual C++ 6.0 SP3. Read `docs/source-rules.md` before writing
source, `docs/matching.md` before matching, `docs/attribution.md` for which file a function belongs to, `docs/compiler.md` before doubting a flag.

**Rule 0: write the source the 2001 developers wrote. Matching bytes prove it; they are not the goal.**

| # | Rule | Checked by |
| --- | --- | --- |
| 1 | No inline assembly but where the original has it, for the functions in `reccmp/asm-functions.csv`. No copied bytes, addresses as numbers, or `(char*) p + 0x40` in place of a member | `tools/audit_source.py` |
| 2 | Done means identical, addresses and constants included. Near is unfinished | `tools/match.py`, `tools/compare.py` |
| 3 | One original object file is one file in `src/`, at its original path. Look the address up in `research/source-map.csv` first | `tools/match.py --all` |
| 4 | A global is declared once, in the header of the file that owns it; never `extern` in a source file | `tools/audit_source.py` |
| 5 | No guessed names: a name comes from the exe's own text, or it is a placeholder (`FUN_00401000`, `unk0x14`, `cUnk434360`) | review |
| 6 | A form chosen only because it matches is marked `// Unproven: <what>` directly above the annotation; a local that nothing reads, `// Unused space: <bytes>` | review |
| 7 | Never add game files, Microsoft tools or extracted assets | `.gitignore` |
| 8 | Commit only when the owner asks; push each commit to `origin main`. Nothing private and no game files in any commit | review |

- `src/` has a stub for every function (`docs/source-tree.md`). Replace `STUB` by `FUNCTION` when it is written.
- Annotate with `// FUNCTION: ISLAND2 0x...`, `// GLOBAL: ISLAND2 0x...`, `// VTABLE: ISLAND2 0x...`.
- Preserve original behaviour, bugs included.
- Functions marked `library` or `handler` in `reccmp/function-inventory.csv` are not decompiled.
- Everything that depends on the target is in `tools/settings.py`. No tool may contain an address range or a flag.
- Agents: at most five at once, one per source file, each with a fixed list of files it may change (`docs/agents.md`). They do not commit, and the lead
  checks their result with `match.py` and against the rules.
- legoisland2-web has no licence: read it to understand, never copy from it.
- Every progress report gives matched functions of 4,627, that percentage, and the percentage of code. Unproven matches and functions with unused space are listed separately.
