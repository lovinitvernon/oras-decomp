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
  half-words of the pokemon (`+0xC`, `+0x12`, `+0x14`), its number of moves (`+0x152`), its first word (`+0x0`) and
  the byte at `+0x155`, and the factor's byte at `+0x3B`.

Use it only where the sign is there. In one function it can be a coincidence; the number at `+0x38` shows it in 72.

## Battle event handlers
644 matched (`src/DllBattle/btl/events/*/EventHandlers*.cpp`, types in `include/DllBattle/EventHandlers.h`). What made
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
- A condition in a `static` that ends `if (c) return true; return false;` gives other code than `return c;`
  (`0x000CE79C`).
- **Families**: the same body with other constants is one `static` step with the constants as arguments
  (`0x000AF244` and four more). A step used by a single function is only kept when it does a piece of its work.
- `if (a && b) { return Call(); } return 0;` in a step puts the call at the end of the function, behind
  `nop; nop; b` back (`0x000CC1D4`). The same three words end a `while ((x = Next()) != 0)` loop (`0x000B78E8`).
- An item's parameter is read with the item in a `u16` first (`ItemParam`): the copy decides the argument order.
- The handlers given to `0x0004EF08` have another signature, `(factor, flow, kind, event, u16 id, u8 pokemon)`, and return
  a `bool`.
- About half need `set=fpreg`.
- Names of labels and types are guesses.

The module's import at `0x00000420` leads to `0x0015EC24` of the executable, the C runtime's unsigned division
(`__aeabi_uidivmod`, in `symbols.txt`). The one at `0x00000A58` leads to the signed one at `0x0030093C`;
`0x000BE0C0` still calls it by its address.

## Battle panels

The panels that show a pokemon call the same left-out functions, most often the one that returns the pokemon's
first word. 16 matched (`src/DllBattle/btl/**/BattlePanel*.cpp`, types in `include/DllBattle/BattlePanels.h`), and
two functions about factors (`EventFactors.cpp`). What made them match:

- Six panels (`0x00053A54` and its twins) are one source with other places for the pokemon and the layout.
- A step that takes `bool on` stores the 1 and then copies it for the next argument; with `u32 on` it is loaded twice.
- A block that builds an object on the stack needs its own scope, or the constant before it moves.
- Position by position a shifted function looks wholly wrong. Compare the two listings as aligned text instead:
  `0x00093628` went from 144 differing words to a swap of two registers that way.

## Views of the lower screen

Five functions of the battle's lower screen switch on what the player chose in a view, and read it with a getter the
linker replaced: `DllBattle:0x000357D0`, `0x000359A4`, `0x00035BFC`, `0x000D0044` and `0x000D0288` (types in
`include/DllBattle/SelectViews.h`, getters in `src/DllBattle/inlined/SelectViews.cpp`). The sign here is weaker, as
the view is loaded to r0 and not copied there. What gives it away: the result is copied to another register before
it is compared, or the view is loaded again for the next read. Also needed:

- The step that sets the state is a plain `static` function, and the current view is set beside it, not in it. A
  constant given to such a step is loaded each time; one assigned directly is shared by all cases.
- A block of arguments is filled in a step of its own, or the constant before it moves.
- `DllBattle:0x000D0434` has the same getter at `+0xD6`; open.
- A setter with a 64-bit argument shows as `ldrd r2, r3` and `strd r2, r3` (`0x0042D768`).

## The weaker signs, searched in the whole program (22 Dec 2026)

A result loaded from r0 to r0 and then moved out of r0 at once: 247 open functions show it, most
of them in the executable, DllBattle and DllField. For 247 of their 331 calls a function with that body exists,
so its address is all a source needs. The search misses some: three of the seven functions known to have such a call
do not show this sign. A `strd r2, r3` can be a 64-bit setter, but most are ordinary stores.

Of about 100 tried, 31 matched. What made them match:

- A load inside a loop can be a call too. `0x000C5144` and `0x00069DB4` of DllBattle matched when the loop's compare
  called `GetSubId`; written as a field, the loop has another shape.
- The getter's value is an argument of a call that comes after another call: take that other result to a local first
  (`0x0016A394`, `DllField:0x0005C32C`).
- Two saved registers are swapped: rarely, a `static` step that takes the value (`0x0048ABFC`) or the locals declared
  before they are set, in another order (`DllField:0x0005FE6C`). `set=fpreg` changed none of them.
- A load that the compiler moves over an addition is a field, not a call (`0x001FAF74`).
- A number copied for no visible reason is an argument the callee ignores or takes in r1 (`0x003B57D4`, `0x00478A2C`).
- The registers of two values can also depend on which part of the function is a step of its own: `0x0034359C`
  matched with its first choice in one, and `0x00181E60` came within 2 words with its loop in one.
- A field read again and again through a plain `static` getter (`0x001688D4`, `0x00342AFC`): saved registers that were
  swapped came out right. A `static inline` one changed nothing. Tried on 40 older near misses: it matched one and
  brought `0x0004F204` from 10 words to 2 and `0x0004F038` from 13 to 5.
- Not a way: a `static` step that only passes its arguments on, or the whole body in one with its parameters in another
  order. They bring several near misses closer, but nothing except the compiler's output speaks for them.
  `DllUSSecretBase:0x0000B4D8` was recorded with such a step and taken out again: without it 4 words differ, two saved
  registers.
- Two functions with one body, the second moving `this` back first: one method that overrides a slot of a second base.
  The compiler writes that copy itself, body and all, as `_ZThn<bytes>_N...`; both go above the one definition
  (`DllPssConfig:0x00000B6C` and `0x00001C58`, `src/DllPssConfig/app/pss/pss_config/GraphicWork.cpp`).
  The game has 652 such copies; 326 are matched. Of the rest, 83 have a matched main method and
  243 do not, or have no clear one. Where the main method stays in its own file, the copy alone gets the `//!` line
  (`src/DllLiveCup/netapp/live_cup/proc/ProcLookBack/ProcLookBack_00009DDC.cpp`).
- Still open, with matched main methods: the 27 copies of 36 bytes in DllBattleMatch (`0x00019DB4`) and 2 in DllGift
  (`0x0000970C`). Written like the main method, `this` and the kept argument swap registers. Only an extra local
  that holds `this` or the field's address matches, and it has no other reason, so it is not used.
  The 11 longer error handlers (`DllBattleMatch:0x000055A4`) match, but their copies have the same swap. An error
  code passed as a small `struct` by value does not change it.
- **Such a copy with two registers swapped: check it with `set=fpreg`** (27 Dec 2026). The main method often matches with
  both sets, the copy only with this one: 15 copies that master listed as open matched with their source unchanged
  (11 in DllBattleMatch, `DllGift:0x00009754`, `DllTownmap:0x0000C824`, `0x004EED34`, `0x004EEBEC`). Seven others with
  a matched main method stay open with both sets.
- A source that gives only the copy and not the main method is not recorded: the compiler makes both from one source.
  Open for that reason: `0x004EFA8C`, `0x004F19AC`, `DllBattleMatch:0x000196E4`, `DllField:0x000E9620`,
  `DllGts:0x0001C234`, `DllTownmap:0x0000CF8C`.
- A destructor that is also written for a second base (`src/DllPokeList/app/pokelist/SubDrawer/SubDrawer_00010384.cpp`): one empty or
  short `~X()`; each base gets its real number of virtual methods (the offset between the vtables). A `delete` of a
  field in a small inline method (`Clear()`) loads the vtable first, as the game does; written in the destructor it
  does not. Still open: the DllField `PssSubProc...` classes (`0x000B5B9C`), where the game
  keeps `this` in `r0` ([foundation.md](../../scripts/foundation.md), about 30 more forms tried).
- `0x0011E1DC` (264 B) is open: it looks up two entries by number and sets each to a value, or to 0. A `Set(id, value)`
  that finds the entry through `+4`, `+4`, `+0xC` has the calls right, but the game copies the table and the number
  once more. 54 forms tried (the lookup as a method or `static`, the steps to the table as getters).
- `mov` of a constant that only a later `strbeq` uses, not `moveq`: the test and the store are a small inline setter
  with the constant as its argument (`src/DllBattleMatch/netapp/battle_match/proc/ProcRating/ProcRating_00005144.cpp`).
- A value masked to a byte only for a later call, not for the store before it: the field is signed (`0x001094FC`).
- A loop over a linked list that works out the list's end each time round: an iterator class, with plain `static`
  functions that return the first and the end by value. With pointers the compiler takes the end out of the loop.
- A call of an empty function was replaced too, and there are about 1,000 of those. `0x001094FC` has one; its source
  names the nearest, which is a guess. The arguments (a number and a text) look like a debug print.

Written, and mostly off only by which registers hold two values: `0x004195F4`, `0x00437784`, `0x004376DC`, `0x004C4D84`,
`0x00342D50`, `0x00342DB8`, `0x00175F38`, `0x004C04B4`, DllBattle `0x0006D5D0`, `0x000BDDCC`, `0x000B9080`,
`0x0004F204`, `0x0004F038`, DllField `0x00053F54`, `0x00059D74`, `0x00058A18`. `DllBattle:0x000B066C` is one
instruction off: the number 0x79 comes from a replaced call that returns a constant, and no such function is left.
The larger ones (217 to 336 bytes), off by registers only: `0x00181E60` (2 words), `0x00433B30` (4), `0x00342C40` (12),
`0x00340CFC` (15), DllBattle `0x0002BE70` (7), `0x000BA2E8` (11), `0x0006FB18` (12), `0x0009938C` and its twins
`0x0009D734` and `0x0009E9D8` (13), `0x000BEAA8` (23), `0x000C1800` (25). Further off: `0x0031DB3C`, `0x0031DC54`,
`0x0031DD6C`, `0x0044353C`, `0x0040EC4C`, `0x00448250`, `0x00234A9C`, `0x00439208`, `0x0043620C`, DllBattle `0x0004F39C`, DllField `0x0006832C`, `0x00028930`. `0x003E5308` and
`DllField:0x0002B30C` seem to need getters that were left out (`+0x1E8`, `+0x1AC`).

Also close: `0x0043D828` and `0x0012084C`, the same list loop (2 words each: the end is in r0, not r1), `0x0040ED94`
(2: where one local lies on the stack; its twin `0x0040EED4` was 8 off at the last test they shared), `0x003DD040`,
`0x0012DC58`, `0x00464DA4` and `DllField:0x00051808` (7, mostly saved registers), `0x00411AA4` (12),
`0x00434290` (15), `0x0043C8A8` (18). `0x003D0A0C` is nearly `0x003DD040`, but needs two left-out getters (`+0x7C0`,
`+0x7C4`) that no source defines yet.

Five entries held two functions; the second starts are entries of their own now (owner-approved): `0x003B2ADC`,
`0x00175DE0`, `0x00175D30`, `0x003B1150`, `0x003B5854`. Six of the ten halves match. The other four (`0x00175DE0`,
`0x00175D30`, `0x003B1108`, `0x003B1150`) are open; in the first three, two saved registers are swapped. A sixth entry,
`0x001FC8D4`, swaps its two arguments and falls into `0x001FC8E4`, now also a start (owner-approved); the first half
matches. The second finds the lowest start and highest end of a file's blocks, kind 0 apart from kinds 2 and 3. A draft
has its size and order, with other saved registers and one branch turned round (38 of 66 words). It needs the size and
the start in locals, the minimum by "set, then put back if the old one is lower", and kinds 2 and 3 written out twice.

## Deleting destructors and `new`
- A deleting destructor (`D0`) has the same source as the plain one (`D2`), but is checked with `set=fpreg`: that set
  loads the table's address first and keeps `this` in r0. 46 of them matched with their `D2` source unchanged.
- An object made by a constructor that has no name yet: declare a type named after the constructor's address,
  `t_<Module>_<8 hex digits>`, with that constructor and `static void* operator new(u32, void* heap)`; then write
  `new (heap) t_...(...)`. `tools/match.py` finds the address in the name. It does the same for a table or a
  destructor of such a type.
- Not a way: a helper whose `switch` returns the same value in every case, to get a load that nothing uses. It is the
  "same code in both arms" that `AGENTS.md` forbids, and `tools/honest.py` looks for it only in `if`/`else`. Four
  setups of a battle are open for that reason: `DllBattle:0x00015A7C`, `0x00016284`, `0x0001684C`, `0x00017288`. All
  else in them is settled; the load of the first byte of the battle's settings has no explanation yet.

## Order of loads and registers in started work
Found with functions that make an object or a piece of work; each settled a match.
- A pointer that is only passed through: `const T* own = me->room->own;` before a call, then `own->field` in it, moves
  the stores of the other arguments after the first load (`DllBattle:0x00063924`).
- The work of a task as `void*` first and cast in a line of its own swaps the two saved registers of the list and the
  work (`DllBattle:0x0005D04C`, `0x0005907C`, `0x0005D3F0`).
- `if (n == 0) { short; } else { long; }` lets the compiler put the rest of a long inlined step behind the loop's other
  branch; `if (n != 0)` with the same arms does not (`DllBattle:0x00089AE0`, `0x0008C480`).
- `u32 frames` or a flag passed to an inlined step: the order of its parameters decides which stack slots are left over.
- Three arguments of `gfl::math::TransSin` are the times, the size and the middle; its base starts with
  `m_step = 0` and `m_finished = 1`, like the one for three values (`DllBattle:0x0005CEF0`, `0x00034C9C`).

## Open
- 63 functions with a call to a function that was left out: 27 in DllBattle, 19 in the executable, 7 in DllField.
- Handlers with the number at `+0x38`: `0x000C0648` (two saved registers are swapped), `0x0005051C` (saved
  registers), `0x000C28EC` (the game keeps a 1 in a register from before the comparisons), `0x000B9ACC` (the result
  is copied before it is compared), `0x000B55F4` (a loop the compiler expands in another way).
- `0x000B066C`: exact but for a duration (`0x79`) that seems to come from a replaced call. `0x000B55F4` shows the
  same constant with the same sign. Left open: a constant alone is weak evidence.
- Close, by registers or order only: `0x000B8874` (2 words), `0x000414E8` and `0x000B9554` (4), `0x00093628` and its
  twin `0x00093F8C` (two saved registers swapped, one load late), `0x000B2FAC` (three saved registers and one branch),
  `0x000A30DC` (where one comparison is shared), `0x00053E18` (3).
- `0x00053794` (twin of the matched `0x00056FD4`): exact but for the saved register that holds the slot, or for the
  registers of the constants 1 and 2; no phrasing gave both. `0x00093038`: exact up to a call with seven arguments
  on the stack, where the game does not share the constant 1 with the next step and the compiler does.
- `0x000AC00C` and `0x000D2354`: drafted, right in the calls and conditions, about 50 lines of an aligned diff left.
  The first calls two more left-out functions (a byte store at `+0x1B`, a signed byte read at `+0x24`).
- `0x00093038` held a second function, `0x000931B0`, now a start of its own and matched.

## In DllField

- `mov r0, rX; ldr r0, [r0, #n]`, or `ldr r0, [r0, #n]; mov rY, r0`, where the compiler alone
  would write one `ldr`, is the sign of a getter the linker put in place.
- Four of these getters are still functions of their own and are called by address, with no
  extra source: `+0x100` is 0xE5D98, `+0x164` is 0xE5DC8, `+0x14C` is 0xE5E14, `+0x160` is 0xE5E48.
- Getters with no copy left go in `src/DllField/inlined/` (`SceneParts.cpp`, `HeldParts.cpp`).
- `mov r0, #0; movs r1, r0` (0x51808) is a call to a function that only returns 0, replaced the
  same way.
- Evidence: 0x51808, 0x5B0C4, 0x2FFF8, 0x30584, 0x6D34C and 0xB497C match with the calls written
  out. About 25 open functions of DllField show the sign.

## System calls, and tail calls to Thumb code (1 Jan 2027)

- A call to a function that is only `svc` and a return is that `svc` in the caller. `code.bin` has nine such
  functions; no `bl` goes to any of them, while tail calls (`b`) to them are kept. Write the call by its address:
  `sub_0019BDF8` (CloseHandle), `sub_0019BE7C` (SignalEvent), `sub_0019BF50` (WaitSynchronization1),
  `sub_0019BDF0` (ClearEvent). No `__svc`, no assembly.
- A tail call from ARM to Thumb code goes to `add ip, pc, #1; bx ip` right before the function. The checker takes
  that for the call itself; nothing is to be written for it. Seen at `0x003C1BEC` and `0x003BEE04` (`new[]`). A call under a condition (`blne`) to
  Thumb code goes there too.
- An address in a class's name (`t_DllField_0002E868::SetTarget`) is read as the callee's address. Declare a left-out
  member on a class without one (`Unk_TargetEvent`, `src/DllField/inlined/EventTarget.cpp`).
- "1 word on the server, many here" is a missing flag set: `tools/match.py check` now reads `set=` from the `//!` line.
