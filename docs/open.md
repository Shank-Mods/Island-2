# What is not matched, and why

Everything still marked `STUB` in `src/`. The comment above each function says exactly what differs.

## The source cannot be known

| Function | Bytes | Why |
| --- | --- | --- |
| `0x6a61a0` | 54 | The compiler dropped code whose traces do not show what it did |
| `0x436fd0` | 3,872 | About ten parts of it were inline functions. Several sets of them give the same calls, so the bytes do not show the right one. `0x437ef0` and `0x438030` wait for it |

## Almost matching

Each has its best body in `src/`, and `docs/matching.md` has the rules learned while trying. Several thousand variants were compiled for most of them.

| Function | Bytes | File | What differs |
| --- | --- | --- | --- |
| `0x42c180` | 1,357 | `unk0042b6c0.cpp` | The stack slot of one variable |
| `0x86b400` | 1,126 | `unk0086a6b0.cpp` | The stack slots of two pointers are swapped. Four products of it are approved assembly |
| `0x8837e0` | 1,246 | `unk008825b0.cpp` | The order of the sums of a spline, see below |
| `0x883010` | 963 | `unk008825b0.cpp` | The same |
| `0x42c730` | 513 | `unk0042b6c0.cpp` | The order of instructions at two places |

### The slots of `0x86b400`

The stack slots go in the order of the weight of the variables, and only variables that inline assembly uses keep one slot for the whole function. In
the original the matrix of the second loop has the slot of `normals` of the first, so it is another variable than the matrix of the first loop. The
order of the declarations has no effect. The nearest form (9 lines) stores the second matrix in `normals` and the source in `matrix`; that is not
believable, so it is not in `src/`. Inline functions round the assembly are ruled out: they change the frame and the registers.

With `vertex` and the matrix of the first loop used again in the second (as its vertex and its source) and a second matrix variable, all slots are right
but two, `matrix` and `vertex`. A test with one more use of `matrix` in the second loop (or between the loops) gives every slot of the original, so the
original uses that variable once more than we do, in a way that leaves no instruction. Which use that is, is open. Without effect on this form: 700 orders
of the declarations, other uses of the source pointer in the loop (512 forms), every set of eleven splits of variables (1,350), pointers left out (1,269).

The weights, counted from the original: with the source stored in `matrix`, `vertex` is ahead of it by one use. With a second vertex variable for the second
loop that is solved, but then `vertex2` and `fromNormal2` change places (15 lines; 9 with the matrix in `normals`). Without effect or worse: names, variables
in inner blocks (27), copies of the arguments inside the assembly macros (1,500 forms), a copy of `further` that is used for the scale too (384), all 660
ways to share variables between the loops, 1,100 orders of the statements, assignments that do nothing (509).

### The order of instructions in `0x42c730`

The number of parentheses round each sum of the two cross products moves instructions. With `(0, 0, 2, 2, 3, 0)` pairs round the six sums only one place
is left (5 lines): the original loads `direction->x` between the first two products. Nobody writes that by hand, so nested macros are likely; `src/` has
the simple form. The same 5 lines come with an inline cross product with two pairs round each product and no other change, or with a macro of that kind.
Pairs elsewhere, the copy of `direction` at another place and one inline function for all of it are worse. 4,480 combinations with other ways to copy the direction, and 14,000 random forms, stay at 5.

### The slot of `angle2` in `0x42c180`

The slots go in the order of uses per 4 bytes. `angle2` and `angle0` have three uses, and `start` has just more than three, so `start` comes first; the
original has `angle2`, `start`, `angle0`. One more use of `angle2` in memory, or one less of `start`, moves them, but then `angle0` moves too or an
instruction is added. Variables declared in inner blocks have no effect either. Uses that are dropped or stay in a register do not count. Without effect: names, the number of variables, `angle2` used again for
another sum, dead assignments. Also
without a match: 2,688 pairs of another form of `start` with one of the angles in an earlier variable (`x`, `y`, `z`, `highest`, `size`). The angles are variables: writing the sums out twice gives other code.

`start` has nine uses in memory for its three words, so 3 like the angles: a tie. Which of the tied ones comes first follows from the order of the first uses
for the angles among themselves (720 forms: they trade places), but `start` stays ahead of them. All names and all orders of declarations give the same
slots (389 forms). Also without effect: the height in a variable of its own (1,824 forms), separate variables for each loop and part (about 2,600),
inline functions for sine and cosine (610). Written out twice, any of the angles gives other code (141 forms).

There are two forms with 5 lines, one on each side of the original: with two pairs round each product `direction->y` is loaded too early, and with an inline
function that keeps the two products of the first cross product in variables `direction->x` is loaded too late. Nothing in between was found: the form of each of the six sums
on its own (about 10,000 forms), of each of the three copies (1,520), the copy between the products (2,436), pointers to the vectors set at different places (5,200),
small inline functions for a product, a difference or a component (5,580).

### The splines

`0x8833e0` and `0x883cc0` match; `0x883010` and `0x8837e0` do not yet. All use one formula with four powers: `(t3, t2, t, 1)` for the position,
`(3 t2, 2 t, 1, 0)` for the direction and `(6 t, 2, 0, 0)` for the curvature. In `0x8833e0` that is literally so: one macro, with `1.0f` and `0.0f` as the
last power; the compiler drops the row times 0. `0x883010` adds the last row to the direction too, so it has a 1 in place of the 0.

What decides the order of the sums and of the moves (measured on `0x8833e0`):

- Only the number of pairs of parentheses before a place counts, not where they are. Pairs round a single name do not count.
- Assigned variables and the parameters of inline functions count too, variables that are never used do not.
- So a form can be right and still look wrong because something before it is missing. Here that was the cross product and the copy of the axes, which
  are inline functions in place of a macro and nine lines.
- Without effect: how the matrix is written (members, pointers, casts), the order of the factors, parentheses round copied values.

`0x883010`: 9 lines at best, the rows 2 and 3 of the direction are added in the other order. With the new inline functions and every combination of the
forms of the three sums it stays at 9, with one form for all sums at 15. The body in `src/` is an older form.

Also tried: one inline function for a whole point or value (768 forms and two climbs of 7,000; worse), the number of parentheses free at every statement
(12,240 forms, stays 9), and with d1 = 1.0f in a variable: 13 lines, the rows of the direction in the right order, left are the order of the four index
computations and one product of position.x. The order of the indices, `t` and `u` and the pointers does not change that (10,580 forms).

All of the 13 lines follow from one place, the order of the sum in position.x: the pointer that is used first is computed first. Not the answer either: inline sums that
keep their products or the total in variables, with the weights in shared variables or an array (11,700 forms), and the powers 1 and `u` of the position in
variables like d1 (11,200 forms; 77 lines or more).

`0x8837e0`: 63 lines in `src/` with the macro of `0x8833e0`; 41 with the products and sums written out (`((w) * p0->x) + ...`) and the 2 in a variable, 39
with other forms for the position. More parentheses make it worse everywhere, so the form is probably right. What is left is the order of the points in
the x of each sum. Ruled out: `p0` to `p3` in an array, without pointers or as copies, other orders of their assignments, other ways to write the powers.

## Where reccmp counts less than match.py

57 functions match in `tools/match.py` and not in reccmp 0.1.12. The instructions are the same; reccmp names an operand differently in the two programs.

| Cause | Functions | What would settle it |
| --- | --- | --- |
| A plain number such as 0x1000000 that lies inside a variable counts as an address, although the relocations say it is none (reccmp issue 494) | 32 | reccmp; or `g_unk0x009d77c8`, `g_unk0x014c77d8` and `g_unk0x022d77d8` at their original addresses |
| The address behind the end, or before the start, of an array: named after its neighbour | 23 | the original order of the variables |
| A static variable inside a function (`0x7e7d56`, `0x7e8138`): reccmp finds no symbol for it in our PDB | 2 | reccmp |

The first was measured in 0.1.7 with that logic replaced in memory (30 more functions exact, none lost); the other 2 of the 32, comparisons, take another
path in reccmp and were read by hand.

The official count used reccmp 0.1.7 until 2026-12-27. On the same build that counted 4,534 and 0.1.12 counts 4,561, none lost: 0.1.7 went through the
addresses of texts without sorting them, so whether `"02"` inside `"!IFCPAPA02"` counted as a text of its own was chance (27 start-up functions of `Map.c`).

The order of the variables without a value cannot be reached: VC6 orders them within an object by a hash of their names. The order of the declarations and
of the uses, `static` and the flags change nothing (measured). We do not have the original names, and choosing placeholders until the order fits is not allowed.

Variables with a value do lie in the order of the source, followed by the texts of the file. That is worth reading: it showed that `0x40ebc0` to `0x40f720`
belong to `NewFont.c`, and a variable at `0x8954d0` that nothing uses.
