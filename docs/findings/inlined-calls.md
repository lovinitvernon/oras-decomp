# Calls the linker replaced, and the battle's event handlers

Scope: Alpha Sapphire v1.4, whole program; the matches hold in both games (22 Dec 2026).

## The sign
The linker writes a one-instruction function in place of each call to it
([decision 0012](../decisions/0012-setters-only-inlined-by-the-linker.md)). The compiler does not know, so the code
around it is still a call's: the object is copied from a saved register to r0, one instruction uses only that copy,
and a result that is kept is moved out of r0 after it. The compiler alone would use the saved register directly.
The pair "copy to r0, then one plain instruction on r0" is the sign. No function that had already matched shows it.

A search for it (22 Dec 2026) found 110 different instructions. For 53 of them the program has no function with
that body, so the call was replaced everywhere and the function left out. **167 open functions (62,028 B) have
such a call**. 151 open functions have one whose function still exists; the checker already took those, and the
source only has to call it by its address.

What to do with one:
- The function exists: call it by its address name (the pokemon's id is `f_DllBattle_0007CA20`).
- It does not: define it in `src/<program>/inlined/` under `// inlined: <symbol>`. Those of DllBattle are in
  `EventFactor.cpp`: the factor's number at `+0x38`, its word at `+0xC`, the flow's record at `+0x20`, and three
  half-words of the pokemon (`+0xC`, `+0x12`, `+0x14`).

Use it only where the sign is there. In one function it can be a coincidence; the number at `+0x38` shows it in 72.

## Battle event handlers
46 matched (`src/DllBattle/unsorted/EventHandlers{Value,Request,Form}.cpp`, types in
`include/DllBattle/EventHandlers.h`). What made them match:
- A handler takes `(factor, flow, u8 pokemon, u32* work)`. With `u32 pokemon` the stores of it into a request come
  out in another order.
- Take a request with a plain `static_cast` of what `f_DllBattle_0006FCC0` returns. A template that wraps the two
  changes the order of the instructions after it.
- Some handlers are another one behind a condition, expanded by the compiler (`0x000B2CA4` is `0x000B1334`,
  `0x000B3204` is `0x000B1898`, `0x000CB850` and `0x000CE430` are `0x000CECFC`). The sign: the condition uses only
  scratch registers and the arguments are saved after it.
- Where a value of the event is compared with the factor's number, about half need `set=fpreg`.
- Names of labels and types are guesses.

## Open
- 122 functions (55,280 B) with a call to a function that was left out: 86 in DllBattle, 19 in the executable, 7 in
  DllField. 38 are handlers with the number at `+0x38`, most over 200 B.
- `0x000B6DDC` (124 B) is exact but for a name: the module's import at `0x00000420` is the unsigned division.
- `0x000B0B84`, `0x000B0A88`, `0x000B1088`: 5, 6 and 3 instructions off. The game keeps the 3 of
  `f_DllBattle_00050EB0(number, 3)` in a saved register across the call for the number. An inline function that
  takes the 3 by constant reference gives that; the registers still differ.
- `0x000B066C`: exact but for a constant (`0x79`) that seems to come from a replaced call too. Left open: a constant
  alone is weak evidence.
- `0x000AE6D8`, `0x000B1778`: only the choice of saved registers differs. `0x000B86E8`: one register (the zero).
  `0x000C2340`, `0x000CE79C`: a copy of an argument, or a zero kept early, that no phrasing tried gives.
