# Which function belongs to which source file

`tools/source_map.py` writes `research/source-map.csv`: every one of the 4,627 game functions, in link order, with a file and the kind of
evidence. `--check` compares it with a fresh run.

An assert names its file with the full path. The linker keeps each object's code together, so everything between two functions of a file
is that file too.

| Basis | Functions | Code | Meaning |
| --- | --- | --- | --- |
| `assert` | 3,056 | 89.3% | The file names itself |
| `data` | 191 | 1.1% | Joined to a neighbour by a variable that only these functions use |
| `table` | 2 | 0.0% | In one table of code pointers with functions of only this file (right for 157 of 158 tables whose files are known) |
| `inline` | 19 | 0.0% | Small functions behind a `.cpp` file's code, padded one by one, used by nothing else |
| `folder` | 483 | 5.3% | A separate object without a name; both sides are in the same folder |
| `calls` | 35 | 0.6% | The same between two zones; linked with only one of them |
| `settings` | 222 | 1.4% | The same; only one neighbour's folder has these compiler settings |
| `border` | 92 | 0.4% | A separate object whose folder is open |
| `undecided` | 523 | 1.9% | Optimised, mostly: the end of one file and the start of the next cannot be told apart |

298 files have a name. 127 further objects have none and are called `unk<address>`: no assert names them, and a name is not guessed.

## How far to trust it

Each rule was applied to files whose answer is known, with the answer hidden:

| Rule | Right | Wrong | No answer |
| --- | --- | --- | --- |
| `folder` | 175 | 0 | |
| `calls` | 25 | 0 | 31 |
| `data` | 573 | 13 | 2,092 |

- No assigned function contradicts the compiler settings of its folder. For `settings` a folder that no assert names stays possible.
- `calls` works because zones hardly use each other: 1,480 links stay inside a zone, 66 cross, 61 of them to `Z02LGI`, which holds shared code.
- An object whose size is a multiple of 16 leaves no padding, so about one border in sixteen between unoptimised files is invisible.
  Some `assert` and `folder` stretches can therefore contain a second file without a name.
- `/O2` pads every function, so nothing marks a file border there. String literals lie in the same order as the functions and add nothing.
- `place`: an object keeps its variables with a value in the order of the source, then its texts. The colours of `0x40ed70` and the size of the letters stand
  around the names of the fonts and before the texts of `NewFont.c`, and the variables without a value of the same functions make one block
  (`0x97a208` to `0x97a248`); so `0x40ebc0` to `0x40f720` belong to `NewFont.c`. Used once, by hand; `PLACED` in `tools/settings.py`.

## What it is for

Before writing a function, look it up here. For `undecided` functions, matching decides: a shared static variable or an inlined
helper shows the file. Correct the rule or the evidence, not the csv.
