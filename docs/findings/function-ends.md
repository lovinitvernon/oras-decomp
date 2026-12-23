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
