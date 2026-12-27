# Function inventory

`tools/inventory.py` writes `reccmp/function-inventory.csv` by walking `.text` from start to end: a function ends where its own branches
and switch tables end, and the next one starts after the padding. The exe keeps its relocations, so code pointers are known exactly.

| Kind | Functions | Bytes |
| --- | --- | --- |
| Game, unoptimised | 3,290 | 4,282,310 |
| Game, optimised | 680 | 141,501 |
| **Game, total** | **3,970** | **4,423,811** |
| Import stubs (Miles, DirectDraw, DirectInput and others) | 202 | 1,212 |
| C runtime, from `0x0083d1d0` | 1,546 | 287,704 |

- No byte of the game code is unexplained. Five places in the runtime do not decode, so the number of runtime functions is approximate.
- Bytes exclude switch tables. The largest functions are the `AGobs.c` files of the zones: single functions of up to 208 KB.

`tools/object_map.py` writes `research/object-map.csv`: 359 stretches of objects, 243 with a source path. Ten hold several files. The two optimised
stretches are among them, because optimised objects pad every function and hide where a file ends.
