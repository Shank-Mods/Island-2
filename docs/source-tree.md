# Source tree

`src/` mirrors `C:\projects\LegoIsland2\`. Each of the 4,627 game functions has one annotated definition, in the original's order, so the
tree compiles, links and can be compared at any time. `sources.txt` lists the 464 files in link order.

| Part | Files |
| --- | --- |
| Files named by an assert | 298 |
| `unk<address>.c` in the folder of its neighbours: no assert names the file | 117 |
| `src/unattributed/<gz, od or opt>/`: the file, or its folder, is open | 49 |

`tools/skeleton.py` made it from `research/source-map.csv` (`docs/attribution.md`). It writes missing files only and never changes one.
Folders are spelled one way, because the asserts vary (`common`, `COMMON`).

## Writing a function

- Replace the stub, and `STUB` by `FUNCTION`. `void FUN_...()` says nothing about the real signature.
- Names are mangled, so a caller only links if its declaration and the definition agree. Correct the stub when a caller shows the
  parameters, and declare the function in the header of the file that owns it.
- Define a global in the file that owns it, and annotate its declaration in that file's header.
- `tools/sync_stubs.py` gives stubs the signatures that the headers declare. Run it after a round of agents.
- Move functions out of `src/unattributed/` when evidence shows their file. New or removed files also change `sources.txt`.
- 39 stubs are marked as generated for a global object with a constructor. They are the entries of the start-up table at the beginning of `.data`.
  Write the global, not the function.
- `WinMain` is known from the runtime's start-up code, which calls it.

## Linking and comparing

| Tool | Does |
| --- | --- |
| `match.py` | Compiles one file and compares it without linking. For daily work; `--all` also checks that every function is in the tree once |
| `build.py` | Links everything. Fails on unresolved names; `--partial` links anyway |
| `compare.py` | Compares the linked exe with reccmp. The official count |

- The linker neither removes nor merges functions: the original has 29 groups of identical functions, each at its own address.
- Miles, DirectDraw 7 and DirectInput 8 are missing in Visual C++ 6.0. `build.py` makes import libraries from the names in the original's
  import table. The `c_dfDI...` tables of `dinput8.lib` are not in them, so code that uses those will need a decision.
- reccmp learns runtime functions from `reccmp/library.csv`, which `inventory.py` writes. It names 368 of 726. When it shows a call to an unnamed
  one, identify that function and add it to `include/library.h`.

Tested with five functions in three groups of settings, one of them wrong on purpose: both tools reported four matches and the same error.
The build is for comparing, not for playing.

Headers stand in `c_hdrs/` next to `c_src/`, one per source file that others use, with its name. The folder is
original: an assert names `MS\SDLIB\C_HDRS\SimpleLList.h`. Which declarations stood in which header is not known.

## Generated files

The two functions of every zone's `AGobs.c` were written by an export tool of the developers: straight lists of calls, 69% of all code. `tools/draft_agobs.py`
writes them from the original's instructions. It knows no zone and no address, and it stops at anything it does not understand. The names of their arrays are
unproven: one prefix with a two-digit number explains the loader's in all zones; the setup function's have numbers chosen for their order on the stack.
