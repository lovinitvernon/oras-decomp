---
status: decided
decider: maintainer
raised: 2026-12-23
raised_by: Claude
decided: 2026-12-23
---
# May the check confirm a word that a module takes from another program?

## Context
A module's code can hold the address of a vtable or a global of another module or of the executable. The loader fills
the word, and the game's relocation names the program and the place in it. `compare()` in `tools/match.py` reports every
such word as unverified, whatever the source says, so the result is `MATCH?` at best. 417 functions of the modules
read one (239,904 B, about 2.6% of the code), 215 of them in `DllField`; none is matched. (A first count of 885 also
took in 468 import stubs.) 50 of them make the
field's events ([field-events.md](../findings/field-events.md)).

## Options
1. Leave it. The 417 functions stay open.
2. A rule in the tools fork: look the symbol up in the program that the relocation names (a class's vtable through that
   program's rows of `vtables.csv`, a name with an address in it, or a line of `symbols.txt`), and accept the word only
   if the program and the address plus the offset are exactly the game's. No known place, or two: unverified, as now.
   It needs a topic branch, synthetic tests, and a check of every recorded match in both games.

## Recommendation
Option 2. Every such word would be compared exactly (program, address and offset); today it is not compared at all.

## Decision

Option 2 (owner, 23 Dec 2026), in the tools fork's `feat/words-from-another-program` (`8f59c94`, pinned the same day).

Stricter than the option asked for: also unverified are a symbol that the source defines itself, an address of Thumb
code, and a place in a module's `.bss`. A constructor's C1 name counts as its C2 name, as within one program.

Checked: the fork's tests and 18 new ones; the 668 such words of the modules' functions in both games, each with the
right name (664 accepted, 4 Thumb addresses unverified) and with a wrong address, offset or program (none accepted);
all 16,433 functions named in `src/`, in both games, with the old and the new check: no result differs.
