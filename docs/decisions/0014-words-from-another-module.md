---
status: open
decider: maintainer
raised: 2026-12-23
raised_by: Claude
decided:
---
# May the check confirm a word that a module takes from another program?

## Context
A module's code can hold the address of a vtable or a global of another module or of the executable. The loader fills
the word, and the game's relocation names the program and the place in it. `compare()` in `tools/match.py` reports every
such word as unverified, whatever the source says, so the result is `MATCH?` at best. 885 functions of the modules
read one (250,576 B, about 2.7% of the code), 325 of them in `DllField`; none is matched. 50 of them make the
field's events ([field-events.md](../findings/field-events.md)).

## Options
1. Leave it. The 885 functions stay open.
2. A rule in the tools fork: look the symbol up in the program that the relocation names (a class's vtable through that
   program's rows of `vtables.csv`, a name with an address in it, or a line of `symbols.txt`), and accept the word only
   if the program and the address plus the offset are exactly the game's. No known place, or two: unverified, as now.
   It needs a topic branch, synthetic tests, and a check of every recorded match in both games.

## Recommendation
Option 2. Every such word would be compared exactly (program, address and offset); today it is not compared at all.

## Decision
