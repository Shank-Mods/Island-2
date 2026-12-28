# Source rules

The owner decided that the rules of the LEGO Racers 2 collaboration are the standard here too. This file applies them to a game
without PS2 symbols. Where it is silent, those rules apply.

**Write the source the 2001 developers wrote.** An exact match in a form nobody would have written is unfinished work.

## Never

- Inline assembly (approved exceptions, see Inline assembly), copied bytes, addresses written as numbers.
- `(char*) p + 0x40` or similar in place of a member. Give the type the field; name it `unk0x40` if its name is unknown.
  Offsets that really are computed at run time are fine.
- One global reached through the address of another, or read as another type.
- Hand-written stand-ins for what the compiler generates: vtable pointers stored by hand, `__fastcall` in place of a member function,
  deleting destructors. Declare the real class.
- A local "view" structure over a type that already exists, or a second definition of a type. Types live in `include/`, once.
- Padding members in place of fields the code touches.
- A name invented to look plausible.

## Evidence

Evidence is something other than "it matches". In order of strength:

1. Text in the exe: assert paths and line numbers, messages, script and resource names.
2. The same form elsewhere in the original: a helper that also exists out of line, a macro's fingerprint in several functions, a vtable.
3. The layout of a structure, or what callers pass and use.
4. The slot order of the locals (`docs/matching.md`). It rules names out; it never proves one.
5. Soccer Mania's source and PS2 names, for modules both games share. Say what connects the two functions; looking alike is not enough.

Forms usually written only to steer the compiler (`goto`, `volatile`, `#pragma optimize`, a pointless cast, temporary or helper) need
evidence, stated in one line: `// Evidence: ...`. Without it the match is kept but marked `// Unproven: ...`.

A local that nothing reads is a case of its own (owner, 2026-12-28): `// Unused space: 4 bytes, here loop.` above the annotation. The frame proves the
space and its place, but not the type, the name, or whether it was one variable or several; in rare cases the compiler may have made it. Use it only when the
function does not match without the local. If anything else in the function is a guess, mark that `// Unproven: ...`; such a function counts as unproven.

Automated search gives leads only and never edits the source. There is no fixed number of tries.

## Names

- A function or global with a name in the exe's text gets that name. Everything else gets a placeholder with its address:
  `FUN_00401000`, `g_unk0x0088f0e0`, `unk0x14`, class `cUnk<vtable or first method address>`.
- Local variables may get ordinary names, since the compiler shows whether a name is possible. They are choices, not findings.
- Never name a function from its position in a caller. Compare what the function itself does.

## Interfaces are not proven by a match

A function that ignores a result and one that returns it have the same bytes. Return types, parameter types and anything else that crosses
a file boundary are only proven by callers in other files. Check them before relying on them.

## Counting

Only exact matches count. Report unproven matches, functions with unused space, and any with approved assembly, as separate numbers.

## Inline assembly

Allowed only where the original has it. The rule is that of the LEGO Racers 2 collaboration (owner, 2026-12-27): no assembly, except in a named function when
all the evidence points to assembly in the original.

- `reccmp/asm-functions.csv` names the 15 functions, which part is assembly and why. `tools/audit_source.py` refuses it anywhere else. A new one
  needs the owner's decision.
- Only that part is assembly; the rest is C++. A sequence that comes back is one macro in `include/assembly.h`.
- "The compiler gives something else" is no evidence. This is: registers saved around one move, `fistp` for a conversion, `fxch` in a file compiled without
  optimisation, values that stay on the floating point stack.
- The breakpoint of the asserts (approved 2026-12-26) is one `int 3` through `include/debugbreak.h`, for the 66 functions in
  `reccmp/asm-approved.csv`.
- The compiler generates the `/GZ` checks itself: never write them.

## Method

Fix the first difference first; later ones usually follow from it. Finish whole files. `calibration/` holds functions written to identify the
compiler; they are drafts, do not count, and move to their real files when those are written.
