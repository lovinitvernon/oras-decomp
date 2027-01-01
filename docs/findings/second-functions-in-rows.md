# Second functions inside one function-table row

**Found 1 Jan 2027 by a scan of `config/as-v1.4/functions.csv` (WalnutToast830).** A row can hold
two or more functions: the first ends with a return (`bx lr`, `pop {..., pc}`), its literal pool
follows, then another function starts with its own prologue (`push {..., lr}`) that the table does
not list as a start. A row like that cannot be matched as one function, and the second function
has no row of its own.

The 329 starts are in `config/as-v1.4/extra_starts.txt` (the batch of 1 Jan 2027, each line with
its evidence).

## Method

1. Disassemble every ARM row of `functions.csv` (all programs, body >= 16 bytes) with capstone.
2. A candidate is a return instruction (`bx lr`, `pop {..., pc}`, `mov pc, lr`) followed within
   five instructions by a prologue (`push {..., lr}` / `stmdb sp!, {..., lr}`) whose address is
   not a start of the table.
3. Walk from the prologue: follow every branch (conditional and unconditional) and fall-through;
   keep the candidate only when every path reaches an exit (`bx lr`, `pop {..., pc}`,
   `mov pc, ...`, `ldr pc, ...`, or a `b` to a function outside the row) before the row ends and
   no path leaves the row (no branch out of the row, no fall off the row end, no undecoded word).
   Calls (`bl`, conditional `bl`) fall through, they are not branches.
4. Look for references in the program's text: ARM branches (any condition) whose target is the
   prologue, and words equal to the address or address|1.

## Result (Alpha Sapphire v1.4, 1 Jan 2027)

| | |
|---|---:|
| candidate prologues (all occurrences) | 363 |
| self-contained (walk reaches its exits before the row end, no escape) | 343 |
| distinct prologues (after removing duplicates from several returns in one row) | 329 |
| distinct rows holding a second function | 258 |
| code.bin | 248 |
| modules | 81 (DllField 15, DllBattle 11, DllSangoZukan 6, DllHeading 5, DllBattleMatch 4, ...) |
| referenced from outside (branch or word) | 311 (435 branches, 1 word) |
| no reference from outside | 18 |
| same row (start and body) in `config/or-v1.4/functions.csv` | 248 |
| moved row in or-v1.4 (`map.csv`) with the same body | 75 |
| moved row in or-v1.4 with a different body | 6 |

## Examples

- `0x0010B5D8` (544 B) holds two functions: `0x0010B5D8` ends `pop {r4, r5, r6, r7, r8, sb, sl, pc}`
  at `0x0010B70C`, a pool word at `0x0010B710`, then `0x0010B714` starts `push {r4, r5, r6, r7, r8, lr}`.
  The second function is tail-called from `0x00107680` (`b 0x0010B714`).
- `0x0010720C` (448 B) holds three: `0x0010720C` (16 B getter, `bx lr` at `0x00107218`), a pool
  word at `0x0010721C`, `0x00107220` starts `push {r4, r5, r6, r7, r8, sb, sl, fp, ip, lr}`
  (tail-called from `0x00106388`), pool words at `0x00107370..0x0010737C`, then `0x00107380`
  starts `push {r3, r4, r5, lr}` (tail-called from `0x00106374`).
- `0x001FFA64` (532 B) holds six: `0x001FFAE4`, `0x001FFB20`, `0x001FFB70`, `0x001FFBC0`,
  `0x001FFBF8`, `0x001FFC30` are prologues after returns, each tail-called from outside the row.
- `DllField:0x000092E0` (600 B) holds two: the first ends `pop {r4, r5, r6, r7, r8, pc}` at
  `0x000093AC`, then `0x000093B0` starts `push {r4, r5, r6, r7, r8, sb, lr}`.

## Applying

The starts are the lines of `config/as-v1.4/extra_starts.txt` added in this change; splitting the
rows needs the table rebuild (`tools/functable.py --update`, Ghidra's bodies) and the or-v1.4
table follows from `map.csv` (`version_table.py`). The or-v1.4 status of each line is in its
comment: the row is the same, or it moved to another start with the same body, or its body differs.
The scan covered ARM rows only; Thumb rows were not scanned.
