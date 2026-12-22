# Functions with a jump table

Scope: Alpha Sapphire v1.4, ARM functions of the whole program; the matches hold in both games (22 Dec 2026).

`tools/match.py` compares them since the fork's `ff4e8f5`. 1,436 entries hold a whole table (1,148,370 B);
59 more are cut by the function table inside one (counted before the 115 ends in
[module-copies.md](module-copies.md) were corrected). Matched: `src/main/gfl/grp/g3d/AnimationSlots.cpp`,
`src/<program>/unsorted/SwitchValues.cpp` and `SwitchSteps.cpp`, and the battle panels in
`src/DllBattle/unsorted/PanelSteps_*.cpp`.

## What decides the code

- **The order of the cases in the source is the order of the blocks**, not of the values. Read the blocks from
  top to bottom and write the cases like that. A case that shares the default's block goes with `default`, where
  that block stands.
- **A table shorter than expected, or a table for two values, means empty cases above.** The compiler decides on a
  table by all cases, then cuts the ones at the end that do nothing. The slots of `gfl::grp::g3d::Light` and
  `Model` have a table of two entries: their kinds go up to 5, and `sub_003787B0` tells 2 to 5 apart.
- **`ldrhi` and `bls` on a comparison with 0** is an inlined function with an index, called with 0.
- **A value loaded before the table** and used in every block is a local set before the `switch`.
- **A flag made 0 or 1** before use is an integer parameter turned into `bool`; before the `switch`, a local.
- `if (a == x || a == y)` before a table, with its own comparisons, is an `if` before the `switch`.

- **A value stored once after the table** is a local that the cases set; the cases that store nothing `return`.
- `x = v < 31 ? v : 31` gives `movhs`; `if (v >= 31) v = 31` gives `movhi`.
- After 24 bits of bit fields the next `u8` goes into the same word; `u32 : 8;` keeps it out.

## What an inlined helper leaves behind

- **An argument used twice in the helper** stays in a register: `mov r6, #0`, then `mov r3, r6` and `mov r1, r6`.
- **A `switch` or `if` on an argument that is constant** goes away, but the other arguments keep their own
  registers (r4 to r6) and constants are not shared across it. The battle panels set their mode like that:
  `f_DllBattle_00057564` is the function, `SetMode` in `include/DllBattle/PanelSteps.h` the inlined form.
- **`mov r0, #0; strb` apart from other zeros** is a flag set through a helper with `on ? true : false`.
- **The next store's constant in r1 instead of r0** came from a helper that returns its object, with the store
  on that result: `SetMode(panel, 0, 3)->number = 0x41`. Without it, 2 or 3 instructions are off in 20 panel functions.
- **What else is in the file can change whether a helper is inlined.** With all panels in one file the compiler calls
  most of them instead, and `0x00098250` and `0x00098BA8` match only apart, so the panels have small sources.
- A condition in a helper that returns 0 or a value gives `moveq rX, #0; beq`.

## Open

- `DllBattle:0x000ABBAC` (two levels, 696 B): right in size and in the calls; the constants' registers and two
  loads differ.
- `DllBattle:0x0004F744` (reads what the matched `0x000778FC` writes), `0x004EA3C4` (the zeros of the error case),
  `0x004B9A84` (tests a mask with the operands the other way), `0x00185E74` (which of two equal ends is kept).
- `DllSparring:0x0000601C`: 5 words. The game saves the registers before the first test, ours after it.
- `0x004CE948`, `0x004CEA68`, `0x004CEAF0`, `0x004CEB74`, `0x004CECFC`, `0x0039FCC4`, `0x0039F77C`: one family, an
  object looked up by its class record. With a free function that takes the object and the record, the first four
  are 3 words off: the order of the virtual call's loads. A member function is further off.
- One to nine instructions off: `DllBattle:0x0004E91C` (keeps the fighter in r5), `DllBattle:0x00078818` (which
  registers hold the limits), `DllBattle:0x00075B9C` (computes an offset first, as does `0x00317F38`),
  `DllField:0x000A3308` (one case has its own copy of the end), `DllField:0x000934F4`,
  `DllBattleVideoPlayer:0x0000B120`, `DllPCMenu:0x000017A4`, `DllSangoZukan:0x0001E208`,
  `DllPssMessageWindow:0x00001B3C`, `0x00379284`. Further off: `DllBattle:0x0008EB34`, `DllBox:0x0001DD9C`,
  `DllBag:0x00013FC8`, `0x002C7350`.
