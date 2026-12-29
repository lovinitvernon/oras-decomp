# Functions with a jump table

Scope: Alpha Sapphire v1.4, ARM functions of the whole program; the matches hold in both games (22 Dec 2026).

`tools/match.py` compares them since the fork's `ff4e8f5`. 1,495 ARM entries held a table on
22 Dec 2026; 147 places around them were cut or joined wrongly and are corrected
([function-boundaries.md](function-boundaries.md)). Matched: `src/main/gfl/grp/g3d/AnimationSlots.cpp`,
`src/<program>/unsorted/SwitchValues.cpp` (DllBattle: in its class or topic folders), `SwitchSteps.cpp`, `SwitchCases*.cpp`, `SwitchForms*.cpp` and
`SwitchTables*.cpp`, and the battle panels in
`src/DllBattle/btl/app/*/PanelSteps_*.cpp`.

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

- **Empty cases stand before the shared code after the `switch`**: `case 0: case 5: case 6: break;`. On `default` they
  take the table away (`DllBag:0x0000B004`, `DllDendouPC:0x00002C18`).
- **The order of the early returns** decides `moveq` or `movne`: `if (!a) { return B; } return A;`
  (`DllField:0x000B4620`). Two tests with a `return 0;` each branch straight to the `pop`; joined with `||` they
  branch to `mov r0, #0` (`DllField:0x0007C0D8`).
- `if (x) { return true; } break;` in every case gives a `bne` to one shared `return false`; `return x;` does not
  (`0x003C789C`).
- **A third argument register that stays free** in a function that ends in a tail call is a parameter it only
  passes on (`DllContestResult:0x00001204`).
- `do { switch (...) { case 1: done = f(); break; ... } } while (!done);` keeps one call for each case; a helper that
  returns the call's result has them joined (`DllSangoZukan:0x00015BB0`).
- **A tail call to the function right after it** is a NOP in the game, `mov r0, r0` as the last instruction
  (`DllHologramMail:0x000060F0`).
- The order of locals decides registers: `lowest`, `total`, `highest` in `DllField:0x0005A28C`; alpha, blue, red,
  green in `0x00503058`.

- **`if (kind == 3) ... else if (kind == 1) ... else if (kind == 2)`** compares in the order of the source; a `switch`
  without a table sorts its values (`DllBattleMatch:0x0000E74C`).
- **Few values and still a table**: write the empty cases at the end too, `case 4: break;` (seen in
  `DllField:0x000AEFD0`, which is still open for another reason).
- **A shared `return` in the middle of the blocks** is `default: return X;` placed first (`0x004540C4`).
- A value read through a pointer to a pointer before a check: `u8** save = field->unk_1C;` as a local
  (`DllField:0x0006130C`).
- A NOP between two branches is no difference: the compiler keeps two instructions between them.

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
- **A state number loaded before the test and kept across a call** is `WaitFade(step, 3)`, a helper with the next
  state as its `u8` parameter; the same for a mode kept in r5 (`DllField:0x00012D50`, `DllDialogCommon:0x00000300`).
- A value looked up from a `u16` parameter in a helper that returns it settles the registers of the whole lookup
  (`DllBattle:0x000C0B10`).
- A pointer to the data behind a header is `reinterpret_cast<const u32*>(header + 1)`, which gives `ldrh rX, [r2], #4`
  (`DllBattle:0x000AB7B8`).

- **Flags set through a helper** (`AddFlags(&rows[i], 0x10)`) give the row's address first, then its flags
  (`DllContest:0x0000D7DC`). A mode and a flag stored around a loop are one helper with both as parameters
  (`DllField:0x000CD6C4`).
- **A zero kept in a register over a call** is a helper with that zero as a parameter, which makes the call
  and the stores (`DllPokeList:0x00002E68`). An integer 0 with a register of its own beside a kept 0 can be
  `SetMode(false)` with `mode ? 1 : 0` (`DllVSDemo:0x000007F4`).
- **A `switch` whose cases `return`, followed by common code** is a helper of its own (`0x0011FD38`).

## After the table correction of 22 Dec 2026

75 of the 263 unmatched functions with a corrected size now match. Those of up to 600 bytes have been tried once,
smallest first; the ones left are listed below.

- Shapes that settled one of them: a tail that several cases share is an inline function that returns the value
  (`DllBag:0x00004BCC`); a test with `&&` that falls into the next test instead of returning on its own
  (`DllField:0x000E6CF4`); a virtual call's result kept in a `bool` before a constant is made (`0x0038CE64`).
- `DllField:0x000E7240` and `0x0038CDCC` take a three-word structure by value: two whole numbers and a float. With
  three floats and a constructor the compiler stops with an internal fault.
- Open, one to five instructions off: `DllBattle:0x000CFEC4` (which case owns the shared store),
  `DllBattle:0x00037434` (order of two arguments), `DllField:0x000E7240` (order of two stack arguments),
  `DllField:0x00075E84` (the state is kept in r6), `0x0035C2BC`, `0x0036D1BC`, `DllBag:0x00004B18`,
  `DllHologramMail:0x0000652C`, `DllBattle:0x000D17D0`; `0x0047B454` differs only in r4 and r5.
- Open, six to fifteen: `DllField:0x000CD4E4`, `DllKawaigari:0x000429EC`, `DllKawaigari:0x00042AFC`,
  `DllLangSelect:0x00000E68`, `DllTrialHouseResult:0x00001848`, `DllBattle:0x00076B00`,
  `0x00371690`, `DllPuzzle:0x000078AC`, `DllBattle:0x000535EC`. Further off: `DllBattle:0x0000A208`,
  `DllBattle:0x0003567C`, `DllSangoZukan:0x0002139C`, `0x00350FC0`, `0x004DE710`, `0x00393D9C`,
  `DllBattleVideoPlayer:0x000018D8`, `0x0005D830`.
- Shapes from the functions of 401 to 600 bytes: a value loaded before the constants of a call is a local at the start
  of an inline function that is given the owning object (`DllPuzzle:0x00007A0C`); one loaded after a constant is an
  inline function's reference parameter (`DllTrainingAppManager:0x00000484`); a cut-off value is a byte set in both
  arms of the test (`DllSangoIntro:0x0000425C`); a structure of whole numbers comes back through memory, one of four
  floats in registers (`0x0035C118`). Empty cases can turn compares into a jump table (`DllBattleMatch:0x00016504`).
- 401 to 512 bytes, open. Close: `DllField:0x000E7054` (8: order of two stack arguments), `DllBattle:0x00059930` (9: order of three arguments),
  `DllField:0x000E86BC`,
  `DllPssIconSelect:0x000007F8` (the constant 1 is not shared). Further off:
  `DllBattle:0x00027368`, `DllKawaigari:0x00041BB8`, `DllPuzzle:0x00004F44`, `DllUSGymElec:0x0000248C`,
  `DllBattleMatch:0x00016504`, `DllBattle:0x00063DE8`, `0x0049B0D8`, `0x004A1E6C`,
  `0x003A1E5C`, `DllKawaigari:0x00042138`, `DllField:0x000E7E70`.
- 513 to 600 bytes, open. Close: `DllFieldEventEntranceIn:0x00000CCC` (differs only in r6 and r7),
  `DllBox:0x000100C4` (6: a constant made too early). Further off: `DllBattle:0x0005971C`,
  `DllPssIconSelect:0x000009B8`, `DllGts:0x00007A10`, `DllPssIconSelect:0x00000C00`,
  `0x00127FB8`, and one family, `DllField:0x000E6744`, `0x000E6E24`, `0x000E7C5C`, `0x000E8870`: each case keeps its
  own copy of two handlers, which ours merges.
- The last 11 of 401 to 600 bytes: `0x0041B9B8` and `DllBattle:0x000359A4` match. What settled them, and four open
  ones with them, is a call the linker replaced ([inlined-calls.md](inlined-calls.md), "Views of the lower screen").
- Open of the 11: `DllField:0x000D2998` (8: two saved registers are swapped); `DllBattle:0x000D0434` (exact only with a
  setter used in one of six cases, so not taken); `DllTrialDownload:0x000054FC` (39: an argument is made before a
  test) and `0x00393BD0` (41: order of the vector's loads). Far off: `DllBattle:0x00010C5C` (how the other side's
  number is made).
- Of the 11, three keep data of their own file at an offset that depends on what comes before it: the counters of
  `DllBattle:0x00010A08` (+0x38), and the static locals of `DllContest:0x0000E7BC` and
  `DllPssMessageWindow:0x000003DC` with their guards. The first two need the functions before them in the same
  file. `0x001F9B78` (a library constructor with arrays, four replaced calls) has no draft.
- Eight bytes go through `ldrd` and `strd` when a structure is copied to a local, or when the store is a replaced
  setter that takes a 64-bit argument in r2 and r3 (`0x0042D768`, called by `0x0041B9B8`).
- Three entries held two functions each and were split (owner-approved): `0x00152C98`, `DllBoxSearch:0x00004818` and
  `DllNuts:0x000012D0` are starts now. Five of the six match; `DllNuts:0x000011C0` is open (which registers hold the
  constants 1 and 2). In `0x00152C98` the kind had to be a template parameter of the lookup, not an argument, for
  the constant 1 to be shared, and the lookup ends in a `?:`.
- Left out: `0x00118054` (system instructions), `0x001F9D40` (a library assert), `0x00300E00`.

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
- Functions of 290 to 340 bytes tried the same day. Two to five instructions off: `DllPssFavorite:0x000004E4` and
  `DllHeading:0x00004B74` (a 0 is stored from r1 while r0 looks free), `DllField:0x00032BBC`,
  `DllGameClearSave:0x00000330` (order of two constants), `DllGts:0x0000FA64`, `0x0033E640` (a byte flag through r1),
  `0x004A0DA8` (a base address made earlier than ours). Seven to fifteen: `DllBattleMatch:0x00006B1C`,
  `0x001EEA2C`, `DllSangoZukan:0x0001E678`, `DllBox:0x0001C948`, `DllBattle:0x0002646C`,
  `DllContest:0x0000DA34`, `DllTradelist:0x0000B4A0`. Further off: `DllSkyTrip:0x0000BC14`, `0x004033A8`,
  `DllGts:0x00017BB0`, `DllBattle:0x00037670`, `DllBattle:0x000372E8`, `DllBattleMatch:0x00007868`,
  `DllField:0x000E8094`, `0x00395DAC`.
- `DllField:0x00013D7C`, `DllField:0x00014FA8`, `DllPssPlaySelect:0x00000C48`: one family, an update that says
  whether it still runs, inlined into its caller. The game keeps the same object in two registers.
- `0x00497EF0` and `0x00498E48`: one loader with two sets of files; at best 30 lines off, all of it registers.
- Functions of 290 to 420 bytes tried the same day. One to five instructions off: `DllBox:0x0001DC14` (an index is
  copied after its test, not before), `0x004C1F0C` (the same with a table), `DllBattle:0x0006228C` (a position stays
  in r1), `DllField:0x000B497C` (an object is loaded before the call's argument), `DllField:0x0005C034`,
  `DllField:0x000AEFD0`. Six to fifteen: `0x002C6A54`, `DllBox:0x0000EF94`, `DllBattle:0x000C04E0`,
  `DllBattle:0x000D26E8`, `DllSubScreenTutorial:0x00000B0C`, `DllField:0x0002701C`, `DllBattleMatch:0x0000B904`,
  `DllBattleMatch:0x00006988`, `DllLangSelect:0x00000714`, `0x003B4028`, `0x00339EF8`, `DllPorocCase:0x00009474`,
  `DllField:0x00033C2C`. Further off: `DllDendouPC:0x00001DDC`, `DllBattleMatch:0x000127F8`,
  `DllTradelist:0x00008304`, `DllContest:0x0000277C`, `0x00521944`, `0x0031F898`, `DllColosseum:0x00002E00`,
  `DllBattleMatch:0x00014384`, `DllBattle:0x00031648`, `0x004CE4D8`, `DllBattle:0x000ACB7C`, `DllBattle:0x0003EB90`.
