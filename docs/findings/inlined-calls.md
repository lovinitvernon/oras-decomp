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
  `EventFactor.cpp`: the factor's number at `+0x38`, its word at `+0xC`, the flow's record at `+0x20`, three
  half-words of the pokemon (`+0xC`, `+0x12`, `+0x14`) and its number of moves (`+0x152`).

Use it only where the sign is there. In one function it can be a coincidence; the number at `+0x38` shows it in 72.

## Battle event handlers
76 matched (`src/DllBattle/unsorted/EventHandlers*.cpp`, types in `include/DllBattle/EventHandlers.h`). What made
them match:
- A handler takes `(factor, flow, u8 pokemon, s32* work)`. With `u32 pokemon` the stores of it into a request come
  out in another order; `work` is compared as signed.
- **Shared steps are plain `static` functions, not `static inline`.** The compiler expands both, but only the plain
  one keeps a constant argument in a saved register across a call (the 3 of `ItemParam(factor, 3)`) or copies the
  arguments first, as the game does. This closed 15 handlers that no other phrasing did. A static function with
  many callers in one file is no longer expanded: split the file by helper.
- A condition's duration is a one-word struct returned by value (`Unk_Condition`). With a `u32` the store of it
  comes after the next constant is loaded.
- Take a request with a plain `static_cast` of what `f_DllBattle_0006FCC0` returns. A template that wraps the two
  changes the order of the instructions after it.
- Some handlers are another one behind a condition, expanded by the compiler (`0x000B2CA4` is `0x000B1334`,
  `0x000B3204` is `0x000B1898`, `0x000CB850` and `0x000CE430` are `0x000CECFC`). The sign: the condition uses only
  scratch registers and the arguments are saved after it.
- The order of a request's stores in the source shows in the bytes: try the permutations (a file can hold them all).
- About half need `set=fpreg`.
- Names of labels and types are guesses.

The module's import at `0x00000420` leads to `0x0015EC24` of the executable, the C runtime's unsigned division
(`__aeabi_uidivmod`, in `symbols.txt`). The one at `0x00000A58` leads to the signed one at `0x0030093C`;
`0x000BE0C0` still calls it by its address.

## Open
- 92 functions with a call to a function that was left out: 56 in DllBattle, 19 in the executable, 7 in DllField.
- Handlers with the number at `+0x38`: `0x000C0648` (two saved registers are swapped), `0x0005051C` (saved
  registers), `0x000C28EC` (the game keeps a 1 in a register from before the comparisons), `0x000B9ACC` (the result
  is copied before it is compared), `0x000CE79C` (a zero kept early), `0x000B5754` and `0x000B55F4` (not tried;
  they read a table).
- `0x000B066C`: exact but for a duration (`0x79`) that seems to come from a replaced call. `0x000B55F4` shows the
  same constant with the same sign. Left open: a constant alone is weak evidence.
