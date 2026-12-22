# Functions with a jump table

Scope: Alpha Sapphire v1.4, ARM functions of the whole program; the matches hold in both games (22 Dec 2026).

`tools/match.py` compares them since the fork's `ff4e8f5`. 1,436 entries hold a whole table (1,148,370 B);
59 more are cut by the function table inside one (counted before the 115 ends in
[module-copies.md](module-copies.md) were corrected). Matched: `src/main/gfl/grp/g3d/AnimationSlots.cpp`,
`src/<program>/unsorted/SwitchValues.cpp`, `SwitchSteps.cpp` and `SwitchCases*.cpp`, and the battle panels in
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

- **Consecutive fields loaded with one `ldm` in the middle of an argument list** came from a pointer read into a
  local first: `const u8* kind = step->unk_70;`, then `f(step, step->unk_14 + step->unk_18, *kind, ...)`. This one
  local settles all ten 324-byte step functions of `DllContest`.
- **One shared end `ldrb; cmp #1; movne r0, #0`** is `return object->done == true;` on a `bool` field. A `u8`
  compared with 1 gives one case an end of its own.
- **Tests that branch out one by one** (`cmp #0; beq; cmp #1; cmpne #6; bne`) are early returns; the same test as
  one `if (a && (b || c || d))` is merged into fewer branches.
- **A function that begins with `sub r0, #N` and repeats another one** is that function seen from a second base
  class: `static_cast<Menu&>(*listener)` (a reference; a pointer would be tested for 0) and the same inlined body.

## What an inlined helper leaves behind

- **An argument used twice in the helper** stays in a register: `mov r6, #0`, then `mov r3, r6` and `mov r1, r6`.
- **A `switch` or `if` on an argument that is constant** goes away, but the other arguments keep their own
  registers (r4 to r6) and constants are not shared across it. The battle panels set their mode like that:
  `f_DllBattle_00057564` is the function, `SetMode` in `include/DllBattle/PanelSteps.h` the inlined form.
- **`mov r0, #0; strb` apart from other zeros** is a flag set through a helper with `on ? true : false`.
  The same holds for `strh` with `on ? 1 : 0` (`0x003EC344`).
- **A constant in r1 for both a store and the call after it** is a helper that passes the field it just set:
  `object->mode = mode; f(target, object->mode);` (`DllBattle:0x0007419C`).
- **A constant loaded before the test that guards its store** is a helper's `u8` parameter
  (`DllBattleMatch:0x00011318`).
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
- Tried on 22 Dec 2026, still off: `DllFieldEventEntranceIn:0x000019A4` (2: the data pointer stays in r0 and is
  copied to r5), `0x00153438` (4: a byte is cut out before its bits), `DllPokeList:0x00001F80` (5: an index is
  loaded once more), `DllTitle:0x0001CEB8` (6: a comparison with 0x4C that no case explains),
  `DllPssRuleSelect:0x00000B2C` (7: two stores ours joins into one `stm`), `DllUSSecretBase:0x00008C5C` (8: how
  a zero vector is built), `DllTownmap:0x00001D68` (order of the last two blocks), `0x003786AC` (order of the
  blocks), `DllBattle:0x00037200` (reads a pointer twice), `0x001EEB5C`.
- `DllField:0x00013D7C`, `DllField:0x00014FA8`, `DllPssPlaySelect:0x00000C48`: one family, an update that says
  whether it still runs, inlined into its caller. The game keeps the same object in two registers.
- `0x00497EF0` and `0x00498E48`: one loader with two sets of files; at best 30 lines off, all of it registers.
- `DllBattle:0x00076B00` differs only by a last word that belongs to the next function. `0x004CB458` has the shape
  of the matched `0x004CB0AC` but its entry ends too early. 43 of the unmatched entries of 40 to 420 bytes end
  before the blocks their table points at.
