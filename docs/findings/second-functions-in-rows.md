# Second functions inside one function-table row

**Found 1 Jan 2027 by a scan of `config/as-v1.4/functions.csv` (WalnutToast830).** A row can hold
two or more functions: the first ends with a return (`bx lr`, `pop {..., pc}`), its literal pool
follows, then another function starts with its own prologue (`push {..., lr}`) that the table does
not list as a start. A row like that cannot be matched as one function, and the second function
has no row of its own.

322 of the 329 starts are in `config/as-v1.4/extra_starts.txt` (the batch of 1 Jan 2027, each line with
its evidence); "Review" says what was changed.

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

## Review (1 Jan 2027)

Each start was checked again from the words of both games. The halves are equal in Omega Ruby but for addresses,
except `DllSangoZukan:0x0000F3D8` / `0x0000F654` (one word each). Two things the scan does not see:

- **A function may start before its `push`.** The compiler moves an instruction ahead of it (`cmp r1, #0`;
  `vldr s1, [pc, #0x6c]`; `mov r2, r0`) or returns early first (`cmp r2, #0; moveq r0, #0; bxeq lr; push ...`). 17 starts
  were moved back by 1 to 3 instructions, to where code elsewhere jumps: `0x0012844C` is `0x00128448`.
- **A `push` after a return may belong to the same function**, when only the code before it leads there:
  `cmp r0, #0; beq out; cmp r1, #0xf; blo go; out: mvn r0, #0; bx lr; go: push ...` (`0x00143708`). Left out for
  this: `0x00143720`, `0x0017E260`, `0x00300B58`, `0x004E4208`, `DllGift:0x00004550`, `DllKawaigari:0x00005C44`.
  Also `DllUSGymEsper:0x00000820`, whose row is an import stub and more.

A NOP right before a start is a tail call to it (the linker's), not a part of it.

**Still open:** rows of this batch hold more starts that code elsewhere jumps to, without a `push` after a return:
code.bin `00107380`, `00186EB8`, `001F38BC`, `002BA8C8`, `002BA914`, `002C4808`, `0030D1F4`, `0032F1A0`, `003A5418`,
`003B2CA4`, `003B2FB8`, `003B2FE4`, `003B3010`, `003B3134`, `003B36B4`, `0040D180`, `004D04F0`, `004D051C`; DllBattle
`0005FCF8`, `00064604`; DllBattleMatch `0000C124`; DllPorocCase `0000BAB8`, `0000BB14`; DllPuzzle `00003EE0`,
`0000419C`; DllSangoZukan `0001F238`.

## Applying

The rows are split in both tables (`config/as-v1.4/functions.csv`, `config/or-v1.4/map.csv` and `functions.csv`).
The scan covered ARM rows only; Thumb rows were not scanned.
