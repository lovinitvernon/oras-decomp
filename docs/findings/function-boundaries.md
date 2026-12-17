# Function-boundary recovery (`migrate/function-boundaries`, Phase 6; merged PR #6)

Moved from `docs/research.md` (16 Dec 2026), text unchanged but for links.

**Applied on the branch** (tools `ca664d2`, `lovinitvernon/matching-decomp-tools`
`oras/boundaries-candidate`). Evidence scripts and outputs are in the private archive
(`../docs/research/function-boundaries/`).

**Ghidra restored.** Ghidra 12.2 (official NSA release, SHA-256 checked) with JDK 26 and a venv
holding PyGhidra 3.2.0 / JPype 1.8.1. `project.local.toml` (ignored) gives `ghidra_install`
and `ghidra_project`. No earlier ORAS Ghidra project existed, so `tools/local/ghidra_import.py`
(new) builds one in `build/ghidra/` (ignored): code.bin mapped as loaded (exheader segments,
`.bss` uninitialized), and modules whole at 0 (file offsets, as `functions.csv`). It never
re-imports a program already in the project. Ghidra's own analysis of code.bin (snapshot kept
locally) finds 15,668 functions. It agrees with the inventory on 15,239 starts but has only
1,591 of the 6,188 matched starts, so `refresh.py --table` (a table from Ghidra alone) would
lose matches. It is not the path.

**Ghidra analyses the listed starts.** New server commands: `starts <file>…` disassembles
each start in its listed mode, makes it a function and rebodies the function it was in;
`unstarts <file>` removes excluded entries and rebodies the one before. Seeded with the
inventory's 26,243 code.bin starts and DllTitle's, then the exclusions and the 92 + 1 starts,
Ghidra gives every new start a body that fits before the next start, in the listed mode
(`0x0050063C` needed Ghidra's Thumb misreading cleared: the init entry says ARM). Compared with
the independent Capstone walk, all 92 code.bin new starts and all 71 hosts agree (bodies, modes,
ends, pools). In 4 of them (3 new, 1 host) Ghidra's body has a hole: a jump table's case words,
which Ghidra keeps out of the body.

**False entries: `config/as-v1.4/excluded_starts.txt`** (35, each with its evidence;
`functable.py` refuses one without evidence, one that is listed, named or matched, and an
`inside X` whose previous start is not X):

- 6 inside the init and vtable functions: `0x004FF534`, `0x004FF5C4`, `0x004FF610`,
  `0x00500640`, `0x00240800`, `0x005005EC` (inside `0x00500588`, which Ghidra and the code
  both run past it).
- 22 fragments of four ARM functions the Atlas cut into ARM/Thumb pieces: `0x00290040` (4),
  `0x002BFFE0` (5), the SHA-1 block function `0x002DFD4C` (7) and the vtable function
  `0x002E0058` (6). Ghidra's independent analysis has each as one function.
- 7 data: literal pools read by the function before (`0x00250800`, `0x002A0800`,
  `0x00290078`, `0x002C0078`, `0x002E004C`, `0x002E0050`: the SHA-1 round constants) and the
  tail of a UTF-16 string (`0x004B0800`).

**Added: 93 starts.** The 92 of `discovered_starts.txt` (79 vtable slots, one of them in
DllTitle; 13 init entries) and `0x0010493C` in `extra_starts.txt`: a Thumb function after
the init function `0x0010492C` that no tool finds (no call, slot or init entry names it).

**How the table was regenerated.** `functions.csv` came from the eonRS Atlas, not Ghidra, so
`functable.py --update` (new, generic) keeps every row and its classification, applies the
three files with the same checks, and takes the body of every added or re-ended function from
Ghidra. It stops on a start Ghidra has not analysed, has in another mode, or gives no body or
one past the next start, so no body-0 rows are written. Then `classify.py` filled only the 93
new rows. Re-running both changes nothing. For Omega Ruby, `tools/versions.py or-v1.4` now
maps only counted functions (master's `map.csv` holds the raw 74,085 Atlas rows), so the
map keeps master's rows with only this delta applied (35 dropped, 93 added, 4 remapped hosts);
`scripts/version_table.py or-v1.4` gives the same OR table from it, with 0 problems.

**Denominators** (inventory, not matching progress):

| | Alpha Sapphire | Omega Ruby |
|---|---|---|
| functions (counted) | 48,503 → **48,561** (+93 −35) | 48,503 → **48,561** |
| bytes | 9,307,212 (unchanged) | 9,307,260 (unchanged) |
| game-only (`game, unknown`) | 39,659 / 7,651,766 B → **39,702 / 7,651,290 B** | same shift |
| matched | 14,165 / 247,384 B (unchanged; ledger identical) | 14,161 / 247,344 B (unchanged) |

No matched function is among the changed rows (79 rebodied neighbours, 35 removed).
`honest.py` 0 of 5,725 files; 13 script tests and 108 tool tests pass.

**Not done here (separate batches).** The rest of the inventory audit: 358 code.bin entries
where Ghidra and the Atlas disagree on the mode (none matched; most are Atlas Thumb entries
in ARM code, as at `0x002E00xx`), 429 starts only Ghidra finds, 296 Atlas starts inside
Ghidra's instructions, 841 entries that run past their end without an exit, 206 that read a
pool past their end, and the 475 + 530 starts `tailstarts.py` and `unreached.py` propose.
Importing the other 289 modules, and making `refresh.py --derive` reproducible again
(on master it deletes ~20 `Unk_*_vtable` headers and rewrites generated sources), are
separate work too.

## F6 review (16 Dec 2026)

`python -I scripts/inventory.py review` checks each two-source proposal of `inventory.py`
(`proposed_{extra,excluded}_starts.txt`) with tests that use neither of its sources, and writes
`build/as-v1.4/inventory/review.md` (every proposal with its result and reason) and
`verified_{extra,excluded}_starts.txt` in `functable.py`'s evidence format. Nothing is applied.

| | proposed | verified | contradicted | uncertain |
|---|---:|---:|---:|---:|
| missing starts | 186 | 122 | 1 | 63 |
| false entries | 140 | 3 (`inside`) | 98 | 39 |

- **Verified missing start**: the function before it ends before it; walked from it, the code
  reaches an exit of its own before the next start; the function before does not read it as a
  literal; and something outside both references it. In the 122: 140 `bl`, 105 `b` (tail calls),
  2 stored pointers.
- **Verified false entry**: nothing outside references it, and the function before runs through
  it to an exit after it (`inside <start>:`, the start before it once the exclusions apply).
- **Contradicted**: 98 proposed false entries are targets of a stored pointer, which is what a
  function start has; the table is right and Ghidra merged them into the function before. 1
  proposed start (`0x00483B4C`) is one the function before runs into.
- **Uncertain**: 61 starts that nothing references by an ARM branch or a stored pointer (Thumb
  calls, relative tables or dead code would explain it), 2 that reach no exit, 39 false entries
  with conflicting evidence (a stored pointer, yet the function before reads a literal past it).

**Controls** (in the review, seeded): a stored pointer is at 1 of 500 random mid-function
addresses of game code and at 197 of 500 real starts; the missing-start test verifies 1 of 500
mid-function addresses (its error rate on known non-starts).

**Applying it** is one table change for the maintainer: append the verified lines to
`config/as-v1.4/extra_starts.txt` / `excluded_starts.txt` on their own branch, then
`tools/functable.py --update` (it takes each new body from the Ghidra project, so the project
must have the starts analysed), `classify.py`, the Omega Ruby map, and both ledgers unchanged.
