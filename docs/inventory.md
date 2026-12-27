# Function inventory

`tools/inventory.py` writes `reccmp/function-inventory.csv` by walking `.text` from start to end: a function ends where its own branches
and switch tables end, and the next one starts after the padding. The exe keeps its relocations, so code pointers are known exactly.

| Kind | Functions | Bytes |
| --- | --- | --- |
| Game, unoptimised | 3,754 | 4,413,308 |
| Game, optimised | 873 | 190,980 |
| **Game, total** | **4,627** | **4,604,288** |
| Exception clean-up pieces of game functions | 159 | 2,909 |
| Import stubs (Miles, DirectDraw, DirectInput and others) | 202 | 1,212 |
| C runtime | 726 | 100,204 |

## Parts of `.text`

| From | Holds |
| --- | --- |
| `0x00401000` | Game |
| `0x0083d1b0` | C runtime |
| `0x00856450` | Tables of `dinput8.lib`, not code |
| `0x00857f50` | Game again: `ms\Sound`, `ms\AIT2BIN`, `ms\Graphics`, `Common\SGGen`, `ms\GSMS`, `Common\WayPt` |
| `0x00884b30` | C runtime again |
| `0x00885620` | Exception clean-up pieces |

The runtime lies in the middle. An earlier version took everything after `0x0083d1b0` for runtime and counted 3,970 game functions; the asserts
in the second part, with paths from `C:\projects\LegoIsland2\`, show it is game code.

- No byte of the game code is unexplained. Two places in the runtime (`0x00841030`, `0x00850060`) do not decode, so its count is approximate.
- Bytes exclude switch tables. The largest functions are in the `AGobs.c` files of the zones: single functions of up to 208 KB.

`tools/object_map.py` writes `research/object-map.csv`: 404 stretches of objects, 261 with a source path. Twelve hold several files, among them the
optimised stretches, because optimised objects pad every function and hide where a file ends. `docs/attribution.md` goes on from there.
