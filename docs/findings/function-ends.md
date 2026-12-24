# Functions the table ended too early

Continues [function-boundaries.md](function-boundaries.md).

**Applied (23 Dec 2026, owner-approved): 187 functions of code.bin, 255 false starts removed.** The table had
starts inside functions, so each function ended at the first of them. Most are words of the data that look like a
pointer to Thumb code (`0x00291113` for one) or like a round address (`0x00520800`).

- 86 functions were cut at an address that is not a multiple of 4. ARM code cannot end there.
- 34 are start-up functions, cut at the register save that the compiler put after the first loads.
- 67 run straight through the false start.

**Evidence.** Each function was walked through its branches and jump tables. The new end is the first start that
nothing in it runs into, branches past or reads its pool behind. Every word before it is reached or read, in both
games. No ARM branch from outside goes to a removed start, and none is a virtual function, named, matched or a
start in the independent Ghidra export. `inventory.py`'s walk agrees on 186; the other, `0x0054FF40`, is matched
with its new end. The lines are in `config/as-v1.4/excluded_starts.txt`. Bodies come from the walk (no Ghidra
server). Omega Ruby: the same 255 rows are out of `map.csv`; `version_table.py or-v1.4` 0 problems. Both tables go
from 48,608 to 48,353 counted functions. Matched with the new ends: `0x0015047C`, `0x00291098`, `0x0054FF40`.

**Left:** some 160 more functions that run into the next start. A table of pointers or code holds the start's
address, or code in between stays unread, or the code is hand-written.

## The functions tried first

Of the 184, most of those up to 300 bytes were read on 23 Dec 2026. 27 of them match now, and
two longer map functions of NEX (`0x005601BC`, `0x00562864`). Still open, nearest first:

- `0x003B07FC`, `0x00363238`, `0x003332FC`, `0x00170A28`: match only with part or all of the body
  in a helper that has no other reason, so they are not recorded.
- `0x002B0000`: 2 of 41 words, the register of a flag that is set and then tested.
- `0x002F7444`: 2 of 24 words with fpreg, the order of two arguments of a constructor.
- `0x00250058`: 4 of 22 words, where a zero is loaded.
- `0x004E8790`: 6 of 23 words, registers of a search loop.
- `0x001143E8`: matches only with the same `return` written in two cases of a `switch`, so it is not recorded.
- `0x00330780`: 12 of 83 words, registers. `0x00475E5C`: one store goes through a pointer to its field.
- `0x005300E8`: 19 of 83 words with fpreg, where one address is worked out.
- `0x0052FDCC`, `0x005302BC`: they inline the copy constructor of `nn::nex::CriticalSection`, which reads its
  words again after writing them, as its other constructor `0x0018B1A0` does. `volatile` words (tried outside
  `src/`, decision 0011) do not give these either, and `0x0052FCCC`, which matches, stops matching with them.
- `0x00550EF0`: the insertion step of a set of `nn::nex::InetAddress`; the order compares the
  address and the port as one signed 64-bit number. 94 of 232 words, registers.

The first from 300 bytes up (23 Dec 2026): `0x003E6E60`, `0x0045314C` and `0x001C1B74` match.

**A constant kept in a register over a call** (`mov r8, #0x58 ... mov r1, r8`), or arguments set before the test
of an inlined function: the function that was inlined is an ordinary one, not marked `inline`
(`operator new` in `src/main/gfl/ui/Device.cpp`).
**One more false start, `0x00534348`** (owner-approved, 23 Dec 2026): inside `0x0053430C`, which ends at
`0x005343DC` and matches whole. It was left before because a table at `0x005B01D0` holds `0x00534349`. Omega Ruby's
table holds the same number though the code there is 8 bytes later, so it does not point here. The tables now have
48,352 counted functions.

**Two more corrections** (owner-approved, 23 Dec 2026): the false start `0x00530714` is out, so `0x005306E4` ends
at `0x005307E4`; `0x0023561C`, which `0x00426E14` branches to, is a function of its own, so `0x002355F4` ends
there. Both hosts match; the count stays 48,352.

**Twelve inside `0x00530020`** (owner-approved, 23 Dec 2026): `0x0053002E` to `0x00530092` are out, and it matches,
ending at `0x005300E8`. Words such as `0x00530064` elsewhere are UTF-16 text ("dS"), not pointers, which is
a way false starts between `0x00530000` and `0x0053007F` come about.

**158 more of that kind** (owner-approved, 23 Dec 2026): starts at addresses that read as two UTF-16 letters, and
those beside them, inside 22 functions; each function was walked to its end in both games. Five real starts they
hid, or that stood inside another function, are in: `0x00410074`, `0x00430060`, `0x0049F820`, `0x0049FC00`,
`0x004759C4`. **Open:** `0x004C0070` is ARM, but the table has it as Thumb, and `0x004C0074` is inside it. The tables
now have 48,187 counted functions.

**The 26 with new ends, first pass** (23 Dec 2026): `0x00410074`, `0x00430060`, `0x004759A4`, `0x004B0038`,
`0x004BFF8C` and `0x004D0054` match. Near misses (words that differ, best form so far):
- `0x0041FEE8`: 66 of 121, fpreg. A class made in place; its constructor takes the owner and the address of the
  owner's member at +8, and the base's constructor sets the flag at +0x28. Left: the order of a few stores.
- `0x0042FE14`: 69 of 147, fpreg. Left: a copy of `this` before the call of `0x003AB610`.
- `0x0040FEA0`: 53 of 117. The two paths and the buffer (+0x34, +0x38) are structures passed by value; the calls of
  one-instruction getters were replaced by the linker (`0x004B2ABC`, `0x004BEE0C`; the one at +0x28 has no copy left).
- `0x0044FFC4`, `0x0043FF50`: the shape is known, most words still differ.
- `0x0053FF90` uses the VFP registers as only hand-written code does; `0x004CFFF4` may be the same.

**Setters and getters the linker wrote over their calls, in older near misses** (23 Dec 2026). The sign is a load
or store through r0 right after r0 was set up as if for a call (`add r0, r4, #n`, `mov r0, r5`). A scan of 82 open
near misses found eight with it. Written as real calls of a function that is only that instruction:
- `0x004F0020`, `0x0033114C`, `0x003311A4` (the destructor of `PlayerHeapDataManager`; setter `0x00364398`) and
  `0x0046108C` (getter `0x0042215C`) match. So does `0x004762C0`, found on the way.
- `0x00475E5C`: the setter (`0x003A7FE0`) is settled. Left, 10 of 87 words: the inlined copy of `0x0046FDF8`, which
  reads its last table first. A local for that entry makes `0x0046FDF8` match alone, but gives other code in
  `0x00475E5C`, so it is not the game's source and is not recorded.
- `0x0025AC84` (getter of +0x1C), `0x00550EF0` (setter of +0xC, in the library's tree) and `0x0040FEA0` stay open.
- 27 functions of 24 to 200 bytes that nobody had tried show the same sign; 18 of them match now. Open:
  - `0x003FE2FC` matches only with its one line moved into a helper that nothing else shows: not recorded.
  - `0x0024CA2C`: 2 of 37 words, the order of the two sides of one comparison (in the loop and before it).
  - `0x00363280`: 4 of 45, fpreg, with the body that matches in `0x0036154C`: two registers swapped.
  - `0x001E7308` (8 of 28, fpreg), `0x004093F8` (17 of 47, fpreg), `0x00450C10` and `0x0045170C` (8 of 24, fpreg).
  - `0x001001B0`: its last call is of the function right after it, so the linker took the branch out and put a
    change to Thumb there; the checker does not model that.
  - `0x0033A420`: not drafted, needs a name for the constructor `0x00162530`.

**The same sign in larger functions and the modules** (23 Dec 2026). A scan of the untried functions up to 600 bytes in
all programs found 113 (35,876 B): 61 in the executable, 28 in `DllField`, 24 in `DllBattle`. Of the smallest 25,
12 match. Open:
- `DllField:0x0005BED4`, `0x00061D28`, `0x00059118`, `0x0005992C` make an event object. They need names for the base
  class's constructor and the vtables, which are in another module. 77 functions of `DllField` (27,392 B), none
  matched, call that constructor (import `0x00000C20`). See [field-events.md](field-events.md).
- `DllField:0x00055708` and `0x0005BE50`: a call of the vector's constructor, with one VFP instruction
  (`vstmia r0, {s0, s1, s2}`) in its place. The check accepts it since 24 Dec 2026
  ([decision 0015](../decisions/0015-inlined-vfp-instructions.md)); [module-copies.md](module-copies.md)
  has nine more. With the constructor out of line, 15 of 37 and 7 of 33 words differ (fpreg), that call among them.
- `DllBattle:0x000B066C` matches only with setters picked for the registers: not recorded. Its getter of the
  halfword at +0x38 has no copy in the module.
- `DllBattle:0x000B5124`, `0x0006D63C` (13 of 45, fpreg), `DllField:0x0005B0C4` (11 of 40), `0x0004C54C`,
  `0x0002E460` (9 of 55, fpreg).
- `DllBattle:0x0006D5D0`: its last call is of the function right after it, as in `0x001001B0`.
- `0x00419190`: not drafted.
