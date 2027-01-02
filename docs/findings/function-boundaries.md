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
| functions (counted) | 48,503 → 48,561 (+93 −35) → **48,675** (+117 −3, F6) | 48,503 → 48,561 → **48,675** |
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
| missing starts | 186 | 121 | 1 | 64 |
| false entries | 140 | 3 (`inside`) | 98 | 39 |

- **Verified missing start**: the function before it ends before it; walked from it, the code
  reaches an exit of its own before the next start; the function before does not read it as a
  literal; and something outside both references it (ARM `bl`, `b` tail calls, or a stored
  pointer).
- **Verified false entry**: nothing outside references it, and the function before runs through
  it to an exit after it (`inside <start>:`). The start before is the table's, with only
  exclusions already verified taken out (in address order), never another proposal's: a first
  version took them all out, and `functable.py` refused `0x00310034` because the contradicted
  `0x00310030` lies between it and the host it named.
- **Contradicted**: 98 proposed false entries are targets of a stored pointer, which is what a
  function start has; the table is right and Ghidra merged them into the function before. 1
  proposed start (`0x00483B4C`) is one the function before runs into.
- **Uncertain**: 61 starts that nothing references by an ARM branch or a stored pointer (Thumb
  calls, relative tables or dead code would explain it), 3 that reach no exit, 39 false entries
  with conflicting evidence (a stored pointer, yet the function before reads a literal past it).

**Controls** (in the review, seeded): a stored pointer is at 1 of 500 random mid-function
addresses of game code and at 197 of 500 real starts; the missing-start test verifies 1 of 500
mid-function addresses (its error rate on known non-starts).

**Applied (16 Dec, maintainer-approved, branch `tables/f6-verified`):** 120 of the 124: 117
starts in `extra_starts.txt`, the 3 false entries in `excluded_starts.txt`, each line with its
evidence. Ghidra already had all 117 as functions (it is one of the two sources) and removed the
3 (`ghidra_server.py unstarts`); `functable.py --update` added 117 rows (all ARM, every one with
a body), dropped 3 and re-ended 119 neighbours (`end`/`body` only); `classify.py` filled only
the new rows. Omega Ruby: master's `map.csv` with this delta (3 dropped, 117 added: 61 `same`,
53 `moved`, 3 `differs`; 15 re-ended hosts remapped), `version_table.py or-v1.4` 0 problems.
Functions **48,561 → 48,675** in both versions. No matched function's extent changes: none of
the 117 hosts and none of the 3 exclusion hosts is in a ledger.

**Held back: 3 verified starts** (`0x001242E0`, `0x001487F0`, `0x0014FE54`): it or
the function before ends in a tail call into the middle of another table function, so Ghidra
counts that code in its body and `functable.py` refuses a body that runs past the next start.
They wait for the tail-call targets' boundaries (themselves unverified starts) or a tools change
that measures a body's contiguous part (tools fork policy).

**`referenced` and `runtime` sources (17 Dec).** `inventory.py` gained the source `referenced`
(an outside ARM branch or a stored pointer at another source's missing start). The next review
reported 574 verified missing starts, but 569 of them had `referenced` as one of their two
sources: the review's outside-reference test is that same evidence, so it counted twice. The
review now calls such a proposal uncertain unless two other sources agree: **5 verified, 3
contradicted, 642 uncertain** (650 proposed, after the two starts of `3b486ff`). Nothing was
applied. (409 of the 650 are in code.bin, 242 in modules; an earlier note here said most were
in modules.)

**Per-module Ghidra exports (17 Dec).** A fresh Ghidra 12.2 project of code.bin and all 145
modules, made by `tools/local/ghidra_import.py --all-modules --analyze` with
`MATCH_GHIDRA_PROJECT` pointed at a scratch folder and never seeded from the table, was exported
per program with `ghidra_server.py table` to `build/as-v1.4/inventory/ghidra_independent_<module>.txt`
(the code.bin export stays the 15 Dec snapshot); `inventory.py` reads them all. The review then
gave **141 verified, 9 contradicted, 618 uncertain** of 768 proposed missing starts (136 newly
verified, all but 5 in modules: DllBattle 32, DllField 26, DllBox 11, DllBag 7, ...); its
control still verifies 1 of 500 known mid-function addresses. 497 stay uncertain for want of
a third source: Ghidra itself does not start a function there. Nothing was applied: the
verified list (`verified_extra_starts.txt`) is the candidate for a reviewed table change.

**Applied (18 Dec, owner-requested, branch `tables/f6-module-starts`): 132 of the 141.** The
module bodies come from the independent project (the shared one holds only code.bin and
DllTitle), after `ghidra_server.py starts` there with every table start of the 40 affected
modules, so its bodies end where the table's functions do. `functable.py --update`: 132 rows
added (ARM, every one with a body), 131 neighbours re-ended (`end`/`body` only), nothing else;
`classify.py` filled only the new rows' library. Omega Ruby: `tools/versions.py` maps all 132
and their hosts `same`; master's `map.csv` takes only those rows; `version_table.py or-v1.4` 0
problems. No host is in a ledger. Held back 9: the five code.bin ones (four are the 16 Dec
held-back starts; 0x00483B4C needs the shared project's body for its host), DllBag 0x00004798
(Ghidra's body runs past the next start) and DllField 0x00021B20, DllPssIconSelect 0x000018B8,
DllUSAreaFriendShip 0x00001F20 (the function before would keep more body bytes than its new
extent).
`inventory.py runtime <boot_report.json>...` collects eonRS's `unregistered_targets` (calls the
lifted game made where the table has no start) into the `runtime` source, and
`research_queue.py` ranks such functions higher once they are in the table. A runtime target
can also be a computed jump inside a function (`0x001BDA48`), so it is a claim for the review,
never applied alone.

**Research leads (not an inventory restart):** those 4, and `0x00335B90`, verified by the first
review and uncertain after the fix (the start after it is an unverified exclusion, so the walk
reaches no exit before it). Each needs one boundary settled, not a new survey.

**Applied (22 Dec, owner-approved): 28 code.bin starts behind an 8-byte start.** The entry begins with
an add to `this` and a call the linker removed, then falls into a function with its own `push`
([nex-protocol-calls.md](nex-protocol-calls.md)). 26 are called from outside and are starts in the
independent Ghidra export; `0x00162A7C` and `0x00163460` are neither, and rest on a source that matches
from there to the next start, in both versions. `ghidra_server.py starts` (2 made, 26 were there),
`functable.py --update`: 28 rows added, 28 hosts re-ended; `classify.py` filled only the new rows'
library. Omega Ruby: 28 rows added to `map.csv`, all `same`; `version_table.py or-v1.4` 0 problems. No
host is in a ledger.

**Applied (22 Dec, owner-approved): four more of the same kind**, `0x0027EA84`, `0x0027F6FC`, `0x0027FE18` and
`0x00299958`. The second and third are called from outside; the other two are only fallen into. A source
matches from each to the next start, in both versions. `ghidra_server.py starts` (1 made, 3 were there),
`functable.py --update`: 4 rows added, 4 hosts re-ended. Omega Ruby: 4 rows added to `map.csv`, and the hosts
`0x0027EA7C` and `0x0027F6F4`, now 8 bytes, went from `moved` to `same`; `version_table.py or-v1.4` 0 problems.

**Applied (22 Dec, for eonRS): 14 module starts that a direct branch reaches.** eonRS stopped in battle on
DllBattle `0x000A36DC`; a scan for ARM `b`/`bl` targets that lie in an entry's span but past its body
gave 17. 14 are starts: DllBag 1, DllBattle 2, DllBattleMatch 1, DllBox 2, DllField 2, DllKawaigari 1,
DllKawaigariArrange 1, DllSangoZukan 3, DllUSAreaFriendShip 1. Each was read in the disassembly and
passes the review's checks (`inventory.py`'s walk: the function before ends before it, it reaches an exit of
its own, a branch from outside). 13 save registers first; DllBattle `0x000D1E2C` compares its argument
before its `push`. DllField `0x000773B8` follows a tail call the linker removed. The other three, DllField
`0x00128AD8`, `0x0013E790` and `0x0013E794`, are no targets: the "branches" are float constants in literal
pools (0.0005 and 0.002) that decode as conditional branches, and all three lie past the code segment.
Bodies come from a scratch Ghidra project of the 9 modules (`ghidra_import.py`, `ghidra_server.py starts` with
every table start). `functable.py --update`: 14 rows added, 10 hosts re-ended; `classify.py` filled only the new
rows' library. DllBag `0x00002B48` and DllSangoZukan `0x00028DC0` have a jump table whose words the loader
fills: without them Ghidra stops at the jump (328 and 28 bytes), so the words were written first (`apply`,
then `switches`: 1,448 and 276). DllBag `0x00002B48` had the short body before this change too. Omega Ruby: 14
rows added to `map.csv`, all `same`; `version_table.py or-v1.4` 0 problems. No host is in a ledger, and both
matched totals are unchanged.

## Alpha Sapphire v1.4 consumer follow-up

eonRS reproduced missing native dispatch targets with the updated function
table. These are static boundary candidates, with consumer replay evidence
recorded in the adjacent eonRS Git checkout.

| Candidate | Static evidence | Table coverage |
| --- | --- | --- |
| `0x0016C418` | ARM branch at `0x00153B58`, stack-frame prologue at target, direct control-flow walk ends at `0x0016CC14` | The previous row starts at `0x0016C414` and has a four-byte body. Its range ends at `0x0016CCF4`. |
| `0x0012F098` | ARM branch at `0x00123254` and stack-frame prologue at target | The current row at `0x0012EDC8` has a 712-byte body and ends its range at `0x0012F9CC`. The target is beyond that body. |

An isolated consumer lift registered `0x0016C418`; the scratch house replay
then stopped at VBlank 1 on `0x0012F098`. Check exact executable extents and
literal-pool ownership via the boundary workflow before adding these starts
to the authoritative inputs. No matching progression is claimed.

`python -I scripts/lift_compat.py ea1a791` compares the December 7 table with
the Alpha Sapphire checkout. Against `3f6dfa9`, 210 starts were added, 7,234
removed, and 1,183 retained starts changed body length. The union of declared
bodies lost 12,438 bytes (12,434 in `code.bin`) and gained none. Counts include
all rows, including entries outside the matching denominator. The preflight
reports 16 formerly covered direct ARM destinations and exits with status 1.
It scans declared ARM bodies and includes B targets with a stack-saving
prologue. It can pick up literal data and does not cover Thumb or indirect
calls, or model the lifter's derived entries.

| Start | External ARM witness | Inventory review |
| --- | --- | --- |
| `0x0012CF94` | B at `0x00114954` | Static start verified |
| `0x0012F098` | BL at `0x00123254` | Static start verified, independent Ghidra body ends at `0x0012F340` |
| `0x0012F348` | B at `0x0011CF18` | Held for table integration. The inventory's linear walk stops at an inline pool. A targeted control-flow walk reaches the return at `0x0012F9B8`. |
| `0x0016C418` | B at `0x00153B58` | Static start verified, prior row ends at this address |
| `0x001EDD18` | B at `0x001EE29C` | Static start verified |
| `0x001EDE68` | B at `0x001EE08C` | Static start verified, also checked with `0x001EDD18` as predecessor |
| `0x00310FC0` | BL at `0x003117BC` | Static start verified, independent Ghidra body ends at `0x00311250` |
| `0x0034BCC0` | B at `0x0033CC8C` | Static start verified |
| `0x003A5290` | B at `0x0044ED10` | Static start verified, independent Ghidra body ends at `0x003A531C` |
| `0x003B0948` | B at `0x003B1744` | Static start verified |
| `0x004110E4` | B at `0x004166F0` | Static start verified, independent Ghidra body ends at `0x0041118C` |
| `0x0051C77C` | B at `0x0051DBE8` | Static start verified |

The 11 absent scratch-lift destinations plus the provisional `0x0016C418`
were reviewed using `inventory.py`'s predecessor exit, own exit, outside
reference and literal checks. The preflight additionally found `0x00310E64`,
`0x003A505C`, `0x003A5250` and `0x003A5270`. Those four passed the same
static checks and are ARM starts in the independent Ghidra snapshot. They
were absent from the consumer's prologue-filtered list. Check body extents
and both version tables before applying a batch with `functable.py`.

For `0x0012F348`, the targeted walk followed conditional and unconditional
successors and reached 407 ARM instructions with no unresolved exits. It
skipped the literal words starting at `0x0012F6B8` across the branch at
`0x0012F3E0` to `0x0012F6D0`. The reachable span ends at `0x0012F9BC` and
contains an embedded pool. Confirm its representation in the inventory and
lifter before adding it to the 15 entries produced by the standard review.
The review and formatted candidates are in the ignored Alpha Sapphire build
directory under `lift-compat-835pfla6/inventory/`.

### Cross-version branch and literal-pool checks

The December 7 preflight still reports 16 uncovered Alpha Sapphire destinations.
All 16 have a decoded direct ARM branch witness in Alpha Sapphire. Checking the
same call sites in Omega Ruby reproduced 10 witnesses. The other six callers
move with their containing functions, as mapped by `config/or-v1.4/map.csv`.
Four moved callers still target the same addresses: `0x0044CF20` to
`0x003A505C`, `0x0044CD98` to `0x003A5250`, `0x0044CD58` to
`0x003A5270`, and `0x0044ED18` to `0x003A5290`. The remaining targets
also move: `0x004166F8` branches to `0x004110EC`, and `0x0051DBF0`
and `0x0051DC34` branch to `0x0051C784`. All 16 version-specific
destinations fall outside the current declared bodies in each version.

An independent reachable-instruction walk in both original images confirmed
`0x0011CF18` branches to `0x0012F348` and that 407 instructions reach
the sole return at `0x0012F9B8`. All six words in the inline pool
`[0x0012F6B8, 0x0012F6D0)` have reachable PC-relative readers. No reachable
instruction overlaps the pool. The branch at `0x0012F3E0` lands at
`0x0012F6D0`; the branch immediately before the pool, `0x0012F6B4`,
lands at `0x0012F894`. The candidate contiguous body span is 1,652 bytes,
ending at `0x0012F9BC` and including the 24-byte inline pool. Four
additional referenced pool words occupy `[0x0012F9BC, 0x0012F9CC)`,
outside the body and before the next entry.

### Inventory integration

Both v1.4 tables now include all 16 verified starts and 11 shortened predecessor
ranges. The local Ghidra server socket was unavailable in the managed session,
so the existing table updater used an offline extent export from the inventory
walk and the verified reachable span for `0x0012F348`. The Omega Ruby map
adds the 16 corresponding starts, including the two shifted addresses above.
The version table generator reported zero problems.

The inventory walk now resumes at a known forward branch target after an
inline pool when the preceding instruction has no fallthrough. The emitted
row in each version spans `[0x0012F348, 0x0012F9CC)`. Its 1,652-byte body
ends at `0x0012F9BC` and includes the six inline words. The four trailing
words remain inside the row's range, beyond its body.

Report validation preserved all 14,576 Alpha Sapphire and 14,572 Omega Ruby
recorded matches. Omega Ruby's four pre-existing unrecorded sources still
fail the strict report. Alpha Sapphire's December 7 lift preflight now reports
zero formerly covered destinations needing review. The isolated VBlank 12700
consumer replay passed in eonRS (its roadmap records it).

**Two starts in DllBattle (22 Dec 2026, owner-approved).** `0x00059E90` and `0x00092D60` are second functions in the
entries of `0x00059CBC` and `0x00092CE4`. Two branches from outside reach the first; the second follows a tail call
that the linker removed, so nothing refers to it. A source matches from each start to the next one in both games.
A third one, `0x000931B0`, is the second function in the entry of `0x00093038`: that one ends with its literal pool,
and the last branch of `0x00092D60` leads there. It matches in both games too.

**The last function of 115 modules (22 Dec 2026, owner-approved).** The last entry of 115 modules,
`DllBackGround:0x0000466C` for one, was 88 bytes long and stopped in front of a jump table's cases. The same code
is a whole function of 172 bytes in 30 other modules, and all 115 go on with the same bytes, so their ends moved
by 84 bytes in both games' tables ([module-copies.md](module-copies.md)).

**Around jump tables (22 Dec 2026, owner-approved).** 147 places: 116 starts added, 393 removed. Each function with a
table was walked through its branches and cases to its exits. Removed: cases, code the function before runs through
(29 false Thumb starts) and pool words, with no ARM branch from outside; the independent Ghidra export has none of
them. Added: code behind another function's end that is branched or pointed to from outside; Ghidra has few of these.
Bodies come from the walk (no Ghidra server). Both games split alike; `version_table.py` 0 problems. Left:
`DllContest:0x000028F4` and `DllField:0x00053BDC` (a case of each is in the ledger), and `0x003E7178`,
`DllBattle:0x00040110`, `DllField:0x000B0F14` (a second start that nothing refers to).

**Thirteen more second functions (22 and 25 Dec, owner-approved):** `0x00152C98` (after a removed tail call; no reference),
DllBoxSearch `0x00004818`, DllNuts `0x000012D0`, `0x2348`, `0x3A68` (branched to), six in [inlined-calls](inlined-calls.md), `0x0011E1DC`
and DllConfig `0x00001620`. OR has all 13.

**Compiler revalidation (17 Dec 2026).** A full `tools/refresh.py --derive`
on the corrected tables (1,617 s, then a settling pass of 137 s with no
change) followed by `scripts/report.py record` for both versions: Alpha
Sapphire 14,577 → 14,630 recorded functions, Omega Ruby 14,573 → 14,625;
no row lost in either. The gain is 53 functions the derive regenerated and
matched (5 new structors among them); the repacked `dtors_*` files carry
their 23 moved ledger paths. `honest.py`: 0 of 8,798 files use a trick.
eonRS's Thumb atlas corrections were regenerated against this table
(`scripts/audit_thumb_atlas.py`: 637 rows; 0x00310030 now a 12-byte ARM
correction, 13 rows redundant).

## Starts behind a removed tail call (30 Dec 2026)

A tail call to the function placed right after is a NOP in the game, so two functions had become one entry, which nobody
can match. Helpers of the claim server reported many of them. `tools/tailstarts.py` lists 358; **315 are applied, in both
versions** (approved by the owner on 30 Dec 2026). No matched function was split, the bytes are unchanged, and 8 of 10
earlier tries that had failed match without a change.

Left out:

- 21 whose halves are entered in the middle by a jump from elsewhere (more starts are missing there).
- 9 that differ in Omega Ruby, and `DllBattle:0x000D13E4`, whose entry took the second function for a literal pool.
- 12 after two independent checks. Not a start: `0x00579618` (a jump table's case). Not proven: `0x00300D44`,
  `0x00301134` (hand-written memory copies), `0x0010F258`, `0x004D2134`, `0x003E6550`, `0x0010238C`, `0x00170C0C`,
  `DllField:0x00042514`. Import stubs, entered as that kind on 2 Jan 2027 (reported by BazzoniEdoardo):
  `DllUSBigFourDragon:0x00000184`, `DllPssPlaySelect:0x000001A0`, `DllFieldEventContactEncount:0x000001E0` and a
  fourth, `DllBattleMatch:0x00000184`. No other entry of a module holds one.

One split showed that `DllBattle:0x000D0EF8` is the getter that `DllBattle:0x0005B8B0` calls; until then it was taken for
one the linker had left out. `python tools/tailstarts.py --apply` would add the ones left out again: do not use it as it is.

Five more, reported by helpers and corrected the same day, in both versions:

- Three entries held a second function that other code jumps to: `DllBattle:0x0002A564`, `DllField:0x0000D9FC` and
  `0x003E9328` (`extra_starts.txt`).
- `DllBattle:0x000D7D1C` and `DllField:0x000F0450` are the last function of their module and lacked their `bx lr`: the
  table ended them after one instruction. Nine other modules end the same way and are not corrected yet:
  `DllBattleMatch:0x0001BF90`, `DllBattleVideoPlayer:0x0000EA24`, `DllGts:0x0001C560`, `DllHologramMail:0x0000DFD0`,
  `DllPoke3Select:0x000060DC`, `DllPorocCase:0x0000E8C8`, `DllSangoZukan:0x0002B8FC`, `DllTitle:0x0001D5E8` and
  `DllTrainerCase:0x00003FB8`.

Five more on 31 Dec 2026, reported by telecasterthinline and checked in both versions. In each the first function ends
and other code jumps to the second: `DllPorocCase:0x00002AE8`, `0x002296DC`, `0x00172588`, `DllField:0x00089B7C` and
`DllBattle:0x000775FC` (`extra_starts.txt`).
