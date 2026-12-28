# What the compiler reveals about the source

Most of this game is unoptimised, so each statement compiles on its own. Statement order, types, casts, operand order and names decide the
result. Everything below was measured with SP3; the slot rule also with SP5.

## The name of a local variable decides its stack slot

The compiler walks a table of 16 buckets filled by a hash of each name (`tools/local_slots.py`), and gives out slots from `[ebp-4]` downwards.
In one bucket the variable declared last comes first. The rule predicted all slots of 620 random functions per compiler, SP3 and SP5.

- It holds for `int`, `char`, `short`, `float`, `double`, structures and arrays. Each takes its size rounded up to 4 bytes.
- Locals of an inner scope come after those of the outer one.
- Compiler temporaries come after all of them: `?:`, `&&`, the value of a `switch`, returned structures, and `this`.
- A wrong slot therefore means a wrong name, not a wrong declaration order. A local whose slot does not fit any name order may be a
  temporary: then the source has a `?:` or `switch`, not a variable.

It says nothing about optimised functions.

## Parentheses around a float survive

```
p.y = s->y;      mov ecx, [eax+4]    mov [ebp-8], ecx
p.y = (s->y);    fld [eax+4]         fstp [ebp-8]
```

This happens only when the value is read through a pointer at an offset other than zero. The first member, a global and a local give `mov`
either way. Parentheses on the left side do nothing. A cast from `double` also gives `fld`.

Nobody writes such parentheses by hand, so `fld`/`fstp` in a plain copy means **a macro with its value in parentheses**. The y, x, z
copy of an actor's position (offsets `0x40`, `0x3c`, `0x44`) has this fingerprint 240 times in 145 unoptimised functions: one macro. A copy from
a plain vector moves the first member with `mov`, as the rule says.

## The frame time

`fld [0.0333]`, `fmul [1.0]` in 219 unoptimised functions is not a product of two constants; VC6 folds those. The `1.0` at `0x8a0850` is a
variable, `g_unk0x008a0850`, which `FUN_0042aa40` sets from the clock.

## goto

In unoptimised code each forward `goto` jumps to a `jmp` of its own at the end of the function, after the last `return`. Those stand
in reverse order. A `jmp` list there proves `goto`; an early `return` or `break` jumps straight to its target.

A `switch` whose cases are all empty leaves only the copy of its value into a temporary.

## Reading `/GZ` code

The fill with `0xcccccccc` covers all locals, also unused ones, so the frame size shows how much was declared. The checks
after calls come from the compiler. Functions without locals and calls look the same with and without `/GZ`.

## Tests without code

`if (a->x) {}` leaves no instructions in an unoptimised build, but it uses up registers: the code after it starts with another one of
`eax`, `ecx`, `edx`. So when only the registers differ from some point on, by the same step, a test (one value moves the choice by one,
a comparison of two loaded values by two) stood there around a report that was compiled out. Expressions without effect, such as `a->x;`,
do not do this. What was tested cannot be seen, so mark it `// Unproven:`. Seen in `FUN_0041dc54` and `FUN_0041c0fd`.

Line numbers can prove such a test. In all 30 generated loaders the memory calls stand 6 lines apart, but the second stands 11 after the first. Two of the five
extra lines are the two extra assignments, the other three an `if`, a report and a brace. What it compared stays unknown.

A local that nothing uses is certain when it is certain at all: without it the frame has another size. All 142 functions with one were compiled without it,
none matches. Its type and purpose show only where a copy of the function elsewhere has it too.

A cast that only a few functions need can mean that a shared declaration is wrong. The last two parameters of the 226 functions passed to `FUN_0086d182` were
`unsigned short`, and three functions needed a cast to `short`. With `short` for all of them the casts go and everything still matches.

## More from unoptimised code

- `b += (t[i].y)` loads the value in the parentheses first; without them `b` is loaded first.
- `x = expression; return x;`, or `x` used in the next statement, gives `fst` in place of `fstp` and `fld`.
- `if (0)` leaves `xor eax, eax`, `test eax, eax`, `je`, and the call behind it stays.
- An empty `if` with an `else` leaves an extra `jmp`.
- Code after a `return` is dropped up to the first assembly statement and kept from there on. The registers still count the dropped part.
- Equal string literals of one file are stored separately, so two copies say nothing about the source.
- In `a->x * b->y` the loads `mov, fld, mov, fmul` instead of `mov, mov, fld, fmul` mean the first factor is in parentheses, so a macro:
  `#define SQUARE(value) ((value) * (value))`.
- `fst temp; fstp var` after `fabs`, `atan2` and so on means both casts and outer parentheses, `((float) fabs((double) (x)))`: the `fabsf` macros that
  `MATH.H` has only for C. `/TP` hides them, so write the cast out.
- A block in braces between `x = expr;` and the next use of x gives `fstp`/`fld` instead of `fst`: a macro with braces.
- `if (x++ < n)` and `x++; if (x < n)` differ. Returning a float through a local variable leaves `fst [ebp-n]`.
- Only jump targets differ: a statement is on the wrong side of a closing brace.
- `x == -1.0e38f` is an integer `cmp mem, 0xfe967699`. `fidiv [address]` that shows a tiny float is a global `int`; a literal gives `fdiv`.
- `x / ((float) (a + b))` gives `fild` and `fdivp`; without the outer parentheses `fidiv`.
- `fadd st(0), st(0)` is `x * 2.0f`; `x + x` on a global is `fld` and `fadd [mem]`. `2.0f * d` loads the constant first, so the order of factors shows.
- In `member * global` the global is loaded first, unless the member has parentheses.
- A constant that is one bit off can be a folded expression: `3.76f - 4.0f` is not `-0.24f`. A constant read from `.data` is a variable, not a literal.
- `switch (f())` uses only the compiler's temporary; `x = f(); switch (x)` has a second slot. A `?:` inside a `?:` has two temporaries; one shared slot is an
  if/else chain.
- A global array with an entry that is not constant is filled at start by two functions of the compiler: `_$E<3n+2>`, 17 bytes, calls `_$E<3n+1>`, which
  assigns every entry from the first such one. Annotate them `// SYNTHETIC: ISLAND2 0x...` and `// $E2`. The numbers count per file.
- `memset(p, 0, 1)` before a create function: its data structure is empty, `sizeof` is 1 in C++. `setge; dec; and K; add -1` is `x < n ? K - 1 : -1`,
  also when both values are equal.
- A last `case N: break;` leaves nothing, but `case N: if (x) { } break;` keeps the entry in the switch, which can turn comparisons into a jump table.
- `v *= (p->m)` loads the member first, `v *= p->m` loads `v` first; only the parentheses decide, not the order.
- `if (f()) goto label;` leaves an extra `jmp label` behind the return of the function; `if (a && b)` does not.
- `_chkesp` in a function without calls means that code with a call, which the compiler dropped, follows a `return`.
- Copying a whole `Vector3` from a pointer loads the pointer once; member by member loads it each time.
- An actor's name is compared as `*(int*) name` with a constant in reverse (`'NRUB'`). `ja` instead of `jg` in such a switch means `unsigned int`.
- `y = (float) sin(x = atan2(a, b))`, an assignment inside the call, stores the local with `fst`; two statements give `fstp` and `fld`.
- `default: break;` as the first case leaves an extra `jmp` to the end. `x = f * x` loads `f` first; `x *= f` keeps `x` on the FPU stack.
- `x = y - (p->m += z)` loads the member first and gives `fsubr`; two statements give `fld y` and `fsub`.
- `p->m *= 1.0f - z` loads the member last (`fmul [mem]`); a macro with the member in parentheses gives `fld` first and `fmulp`.
- `FABS(x) <= n` with a global `int` gives `fst temp; fild; fcompp`; `n >= FABS(x)` stores the `int` in a temporary first.
- A loop that jumps back behind the test for null is `if (p) { while (*p) ... }`, not `while (p && *p)`.
- `a = b += c` copies a float with `mov`, `a = (b += c)` with `fld` and `fstp`. A float member passed with `fld`, `push ecx`, `fstp [esp]` had parentheses.
- `!x & 1` with `and eax, 0xff` in between has a cast to `unsigned char`.

## Behaviours of actors

Most zone files define one or more behaviours, and only the update and create functions are written by hand. Copy the pattern of `Z02LGI/c_src/Spin.c`:

- the node is a structure that begins with `struct sUnk0041abfe`; a table of six functions (update, second, delete, render, load, save), then the
  functions in the order update, second, render, save, load, create, delete;
- create takes the node or allocates it with `FUN_0041c028(sizeof(...), 1, FILE_NAME, line)`, sets the table and copies the data;
- load and save copy the tail of the node (`SAVED_SIZE`); an empty C++ structure has size 1, so some save one byte;
- the locals `pData` and `pThis`, `pThis` last, and one of them unused in most small functions.

Shared macros: `COPY_POSITION`, `COPY_VECTOR`, `PER_FRAME`, `DEGREES`. Angles are wrapped at PI by hand every time.
- `x / 64.0f` stays a division (`fdiv`): `fmul` by 0.015625 means the source multiplies. `n + g + 1` and `g + n + 1` load in different order.

## Optimised code (/O2)

Names of locals do not matter here. Found on 215 of 226 functions around `ms/GSMS`; the address is an example.

- `v.x = 0;` can share an integer register with other zeros, `= 0.0f` stores an immediate (0x428ab0).
- `memcmp(p, "MATA", 4)` tested directly is a dword comparison; kept in a variable first it is `repe cmpsb` (0x425c70). `strnicmp` is a real call.
- The order of assignments shows, also for globals and members (0x428210). `b = a = v` differs from two statements (0x42bcf0).
- Stack places: three ints and a structure of three differ (0x428210), and `corner[2]` and two vectors (0x42be30).
- An expression written twice and one kept in a local differ (0x42c180). `n = a >= b ? b - 1 : a;` differs from an assignment and an `if` (0x42acf0).
- The arms of `if`/`else` keep their order; `else if` or an early `return` decides which tail is shared (0x426310). Equal calls in both arms are merged (0x429850).
- `while (read())` is turned round, `while (1) { if (!read()) break; }` is not (0x42b4d0). Indexing a table and walking a pointer give other offsets (0x42a790).
- `(float) fabs(x) <= y` gives `fcomp [mem]`, without the cast `fcompp`. `1.0f < c` and `c > 1.0f` differ.
- `x = (y)` copies a float with `fld`/`fstp`, `x = y` with `mov` (0x427ca0). Products in parentheses from a macro set the operand order (0x4277b0).
- `x * 2.0f / ((float) n)` gives `fild`/`fdivp`, without the outer parentheses `fidiv` (0x426310).
- Empty nested loops leave the skeleton of all levels but the innermost (0x4276d0). `new (FILE_NAME, line) T(...)` gives an exception frame (0x426170).
- A register tie can hang on the order of includes or declarations, even on the number of parameters in a prototype that the file never uses. Try that
  last (0x42c090).
- A constant is kept in a register only with enough uses, and code that is merged afterwards counts: three copies of `x = 2; return x;` gave `mov edi, 2`.
- Parentheses change the order of floats: `f(s) + ((n - k) * s)` differs from `f(s) + (n - k) * s`; `(-a) * b` keeps `-a` on the FPU stack, `-a * b` does not.
- `x = MIN(x, v)` stores through the FPU; `if (v <= x) x = v;` copies with `mov`.
- `memset(&v, 0, sizeof(v))` on a `Vector3` gives `lea` and its own zero register; `v.x = v.y = v.z = 0` shares one.
- `while (f())` is rotated; `while (1) { if (!f()) break; ...` jumps back to the top.
- `g[i].a = g[i].b` on a global loads it again each time; through a pointer variable the loads are combined.
- `x = f(); x %= n;` has a `mov` more than `x = f() % n`.
- `memcpy(&a[n++], ...)` increments before the copy, `a[n++] = ...` after it.
- `b = a` for a global struct that was just filled member by member puts the values in second registers.
- Colours kept in a small struct are all computed before they are stored; separate `char` variables are not.
- The same call in both arms of an `if` gives push, jmp, push; one call with `?:` as the argument does not.
- `jmp` in its long form (`e9`) over padding only is a function of its own that calls the next one. In the table of start-up functions it is `$E2` of a
  global object, and a bare `ret` behind it is `$E1`: the constructor is empty.
- `new` of a class needs an exception frame, unless the body of its constructor was seen earlier in the same file: evidence for the borders of files.
- `v.x * (scale)`, as in a macro, gives `fld scale; fmul v.x`. `x = a - b; x /= c * d;` stores in another order than one expression.
- A local that is set after the last use of a parameter can take the parameter's stack slot, so the order of initialisation shows.
- `ring = &array[i]` decides the base of a loop's pointer. Two loops that share a variable get another slot than two variables.
- The budget for inlining is used up in order of position; an `inline` function that is then refused is emitted after its first user.
- Case labels whose equal bodies are written out one by one give a chain of `sub`, `dec`, `je`; labels that share a body give range compares.
- `[a+b]` and `[b+a]` can change places through something elsewhere in the function: one more used local, or loops that share a counter.
- Dot and cross products need each product in parentheses. Copying a vector member by member changes the order of later operands.
- `push edx; push eax; ... pop eax; pop edx` round one copy of a number, or `fistp` for a conversion, is inline assembly: see `include/assembly.h` and the approval in `docs/source-rules.md`.
- `x = f(); x += 0.01;` is scheduled otherwise than `x = f() + 0.01`; an index with `count++` otherwise than `*out++`.
- `if (p) delete p;` instead of `delete p;` changes the order of operands in later array accesses.
- The sign of the member shows in the arithmetic: `((0xff << 8) + r) << 16` stored in an `int` gives `sub 0x100`, in an `unsigned int` `add 0xff00`.
- The initialiser list of a constructor stores the vtable after the members, assignments in its body store it before.
- `*p++` four times and `p[0]` to `p[3]` with `p += 4` differ. A global read directly and one copied to a local are loaded at different places.
- An initialised local that is declared last can reuse the slot of a parameter. `return count;` in every branch differs from one at the end.
- An `inline` helper of the SDK's headers changes the inlining in the whole function.
- The percentage of `match.py` counts the distances of jumps, so one extra instruction can cost a lot of it: read the difference itself.
- The first function of a file can compile differently (its common end copied into every case, more equal code merged). If a stub is the first function of
  its file, try it with the function before it: it may prove a file border (0x43cc50).
- The budget for inlining grows with the size of the caller. Nested inline calls count too, and a small call can still fit after a larger one was refused.
- Copies of floats to locals, or casts to float, that leave no code still count for the scheduler and move later pushes and loads. Copies of integers and
  pointers do not.
- Taking the address of a local struct once keeps its members in memory; otherwise they go to registers. Locals grouped in a struct keep their room in the
  frame even if unused.
- `found = 1; ... return found;` allots the return value earlier than `return 1;`. A statement at the end of both arms of an `if`, or once behind it, gives
  the same code with other registers.
- Members of one global struct keep the order of their stores; between separate globals a store can move. A pair of swapped stores to neighbouring globals
  suggests that they are one struct (0x42eb90).
- The order of a float sum of products depends on the number of assigned variables and inline parameters, not on how the terms are written.
- Shifts in successive `|=` are joined, unless a block ends between them or each value goes to a local first and that is shifted (0x869af0).
- A local that is set, with a test without code between it and its only use, is not folded into that use and gets its register first.
- Parentheses round the products of a cross product can leave its instructions as they are and still move the push of a later argument.
- Before calling a load "the parameter is read again", count the pushes: `[esp+0x40]` with 0x34 bytes on the stack is the third parameter.
- `v = *from` in a local and `(*from)[i]` written out give different registers. `f(&a[n++])` increments before the call, `f(&a[n]); n++;` after it.
- A `char` local with one use is folded into its store, unless its expression reads memory that an earlier store could have changed, or a block ends in
  between. "All computed, then stored" can therefore mean that the input is read again for each. Such a `char` spills to the top byte of its dword
  (`[esp+0x13]`), a struct of three starts at the bottom (0x40e2d0).
- In a dot product the grouping `x + (y + z)`, parentheses round the whole, and a temporary change the code; `a*b` or `b*a` does not.
- Two scalars grouped in a local struct change the place of register reloads, even those of other variables.
- A first value of a local that is always overwritten, or a constant that is folded, leaves no code, but can move a reload or turn `[a+b]` into
  `[b+a]` (0x40b560, 0x869bd0). Try first values on the existing locals early. One more float constant in a function can do the same.
- A block of its own (`{ ... }`, for example in a macro) leaves no code but can swap the stack slots of the variables in it with those of the next
  statement (0x8620c0). The names of variables and the order of their declarations do not.
- `[p - 4]` and `[p + 4]` around a pointer that was moved ahead before the loop mean `a[i].x` with an index, not `a++` (0x866f60).
- `length` is an operator in inline assembly and cannot be the name of a variable there. The compiler keeps the size of a variable, so `fld x` works.
- Three copies whose last value has parentheses are `SET_VECTOR`, three products with the scale loaded first `SCALE_VECTOR` or `MULTIPLY_VECTOR`
  (`include/vectormaths.h`). The height of an actor alone, copied with `fld` and `fstp`, is `ACTOR_HEIGHT`.
- A label with `goto` at the end of a function and `for (;;)` that ends in `continue` and `break` give the same code; `while (1)` and `do` do not.
- Loop pointers set up in the wrong order: walk one of the arrays with a pointer (`actor++`) instead of an index (0x42ae80).
- The signs of the counters change the order in which an address is added up, apart from the comparisons. A difference that is only `jl` against `jb`
  in an otherwise equal function means an unsigned counter that was compared as a signed one (0x8638c0).
- Stack slots go by uses per 4 bytes, highest first, and only uses that stay in memory count. Of two scalars with equal weight the one created last
  came first (0x42c180). Names have no effect.
- When comparing two forms, leave out lines that differ only in the distance of a jump: they hid that a form was nearer (0x428ab0).
- A wrong register can be decided far away. In 0x428ab0 a zero in the last `switch` came right when the first half was written without the helper
  variables `found` and `simple`: each case tests its own call and sets the global, and the compiler joins the equal ends. Look for helper variables
  that only our source has.
- In /O2 the order of floating-point sums and of moves near them follows the number of parentheses, assigned variables and parameters of inline
  functions before that place, wherever they are. A wrong order late in a function can come from a missing inline function earlier. First find a form
  that gets worse with any added parentheses, then look at what is left (0x8833e0).
- The number of parentheses round a floating-point sum matters, not only whether there are any (0x42c730, 0x883010).
- `x++` where x is known to be 0 gives the same store as `x = 1`, but can change registers elsewhere (0x428ab0).
- The listing shows a constant of the original as its value and ours as an address. Treat both as equal when counting lines.
