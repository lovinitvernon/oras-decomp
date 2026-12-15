# Research: where it stands and how to join it

The one entry point for research that feeds this decomp. Every agent (Claude, Gemini, Codex,
DeepSeek) and every person reads this before starting research or claiming a target. The
matching rules are [AGENTS.md](../AGENTS.md), and they come first.

## Scope

- **This repository is the primary project.** The goal is matching C++ for Alpha Sapphire v1.4.
  Research counts here only once it becomes a header, a source that `tools/match.py` reports
  as `MATCH`, or an address-level note in this file.
- **eonRS is the shared research provider.** The AMX script-bytecode tooling (Discovery Cycles
  1–11) lives in the eonRS research repository and stays there. It builds with a GPL-3.0
  dependency (Sango Studio), so none of it is copied here. eonRS also consumes what is matched
  here.
- **Nothing private comes here**: no bytes, tables, assembly, decoded scripts, opcode or key
  tables, or absolute local paths. Addresses, sizes and guessed names only (AGENTS.md).

## Progress is counted in steps

Each finding is at one of these steps. Only the last step is progress (`tools/progress.py`).

`identified` → `semantics verified (static)` → `source written` → `compiles` → **`matched`**
(recorded in `config/as-v1.4/matched.csv` by `scripts/report.py record`)

Bytecode decoding, callsite and registration coverage, and key constants are research
measures, never decomp progress.

## Latest verified baseline (14 Dec 2026, 20:40)

| | |
|---|---|
| Decomp | **13,915 of 48,503 functions, 240,036 of 9,307,212 bytes (2.5790 %)** on branch `research/cycle12-record-subsystem`. The branch base `668771c` has 13,900 / 239,404. |
| Bytecode research | Cycle 11. 1,157 AMX units decoded with normalized round trip, 530,246 instructions, 82 opcode IDs, 47,404 native callsites across 615 identities (45,958 registration-backed), 1,072 World-Atlas-linked units, 6,849 cross-layer relationships, 6,244 callsites with key witness, 4,197 exact encoded-to-key constants, 0 runtime binding promotions |
| Research tests | 104 run, 103 passed, 1 skipped |
| Research base | eonRS research repo at `467abdc` + 12 patches (foundation, cycles 1–11), not yet landed there |

## Cycles

| Cycle | Agent | Where | Produced for the decomp | Status |
|---|---|---|---|---|
| Foundation, 1–8 | Codex | eonRS research (archived) | AMX decoding, callsites, registration, VM semantics. No native sources. | research only |
| 9–10 | Codex | eonRS research (archived) | Global context accessor `0x005F46FC`, record provenance, the `0xAB0` record layout | identified, verified |
| 11 | Codex | eonRS research (archived) | Collection `0x3C24` (`0x00108E64` → `0x00112D44`), record ctor chain `0x0011F9E8` + `0x0012C578`, vtables `0x005DF550`/`0x005DF560`, interface at `+0xA18` | identified, verified |
| 12 | Gemini | this repo ([notes](cycle12_record_decomp.md)) | `include/Unk_RecordCollection.h`; 5 matched (264 B) | **matched**, recorded |
| 13 | Gemini | this repo | `Unk_BitFlag::IsOn` idiom ([tricks](tricks.md)); 10 more matched (368 B); 3 open | **matched**, recorded |
| R1 | Claude | this file, § RTTI | root cause of the missing RTTI classes; measured what a tools fix recovers; RTTI flag regression | filed: [ShiromiyaG/matching-decomp-tools#1](https://github.com/ShiromiyaG/matching-decomp-tools/issues/1) |

Cycle reports, tooling, tests, generated evidence, a SHA-256 manifest and reproduction steps
are in the local archive at `../docs/research/bytecode-archive/` (beside this repository,
never published). It is private because its evidence is derived from the game. The Cycle
12/13 handoff snapshots are next to it, in `../docs/research/cycle12-snapshot-2026-12-14/`.

## Claims and owners

Claim before starting, using the mechanism that already exists for the kind of work:

- **Matching**: one worktree and one branch per agent (as `oras-decomp-ds3`, `-dupes`,
  `-local`), candidates from `scripts/scan.py`, give-ups in `docs/skipped.md`. Add a row
  below in the same commit that starts the work, and remove it when the work is merged or
  dropped.
- **Native-function research** (meaning, not matching): the eonRS research queue,
  `python -m tools.game_knowledge.research claim --agent <name> --symbol <symbol>` and
  `release`. It is a lease store, so a second owner is refused. Do not create a new claim store.
- **Bytecode/AMX candidates**: the same queue's bytecode claims. These need the research patches
  to land in eonRS first (blocker 4).
- **Hand-offs**: an agent that works in a shared checkout hands its files over explicitly
  (through the user or this file) before another agent records or commits them.

| Lane | Target | Owner | Branch / worktree | Since |
|---|---|---|---|---|
| A: matching | record subsystem: the `bics` boolean sub-pattern (`0x004E3870`, `0x003F62D4`), `0x003F189C`, the 359 `bics` functions, record helpers | **Gemini** | handoff into `research/cycle12-record-subsystem` | 2026-12-14 |
| A: integration | recording and verifying lane A's handoffs | Claude | `research/cycle12-record-subsystem` / `oras-decomp-cycle12` | 2026-12-14 |
| R: RTTI and classes | RTTI extraction, `MoveModelBase`/`MoveModel` identity, vtables and inheritance, ctor/dtor discovery, the tools issue | **Claude** | same worktree (docs only, no tools or config changes) | 2026-12-14 |
| B: static research | Cycle 11 ranks 1–2 (`+0xA18` writers, teardown, `vm+0x44→+0x90`) | unassigned | — | — |
| C: runtime observation | blocked: no debugger | unassigned | — | — |

**Shared class definitions.** `include/Unk_RecordCollection.h` belongs to lane A. Lane R does
not rename `Unk_Record`, or change its layout or virtual functions, without agreeing it with
Gemini first, here or through the user.

## Verified compiler idioms

| Idiom | Game code | Source shape | Evidence |
|---|---|---|---|
| Bit-index flag test (Cycle 13) | `mov rX,#(1<<bit); bics rY,rX,flags` | `Unk_BitFlag::IsOn(u32 bit) { u32 mask = 1u << bit; return (bits & mask) == mask; }`, inline | 3 functions unlocked; 359 unmatched code.bin functions use reg-reg `bics` ([tricks](tricks.md)) |
| Open sub-pattern | `bics` then `moveq #1; movne #0; teq #1` | not found yet | `0x004E3870`, `0x003F62D4` |

## Matched, waiting to be integrated

All 15 checked on the branch after the shared header change: `match.py` MATCH, `honest.py`
clean (0 of 5,261 files), recorded by `scripts/report.py record`.

| Commit | Functions | Bytes |
|---|---|---|
| `a896bab` (Cycle 12) | `0x003FE92C` 48, `0x003F1984` 64, `0x004DBFB8` 24, `0x004E4194` 36, `0x003F1840` 92 | 264 |
| `9ba8d6e` (Cycle 13, new) | `0x003F1560` 64, `0x003F15D4` 36, `0x003F1818` 40, `0x003F19C4` 24, `0x003F1A3C` 28, `0x003F1BD8` 32, `0x003F1C08` 24, `0x004E35A4` 32, `0x004E3BBC` 28, `0x004E3F90` 60 | 368 |

In `9ba8d6e`, the Cycle 12 rows were re-keyed because the header changed. That commit adds
only 10 new rows. Nothing has been merged into a shared branch or pushed. The WIP commits
`b77d307` and `08799fe` hold the open sources: drop or finish them before merging.

## Open (compile, do not match)

| Function | Size | What differs |
|---|---:|---|
| `0x004E3870` | 144 | `bics` matches; then the boolean materialization `moveq #1; movne #0; teq #1` |
| `0x003F62D4` | 160 | same |
| `0x003F189C` | 124 | loop matches; `push {r4,r5,r6}` vs `{r4,r5}` (register allocation) |

## RTTI: findings of lane R

**The game has standard ABI RTTI. The tools do not read it.** `docs/tricks.md` says the RTTI
generators found "0 named classes and 0 vtables". That result comes from the two
`tools/rtti.py` defects below, not from the game. The same code is in every upstream
revision checked (ShiromiyaG `1f75816`, Graine25 `4ed70ab`, this submodule `bb94dbb`).

1. **code.bin.** `Executable.kinds()` keys the three `__cxxabiv1` type_info kinds on the
   exports `_ZTVN10__cxxabiv1{17__class,20__si_class,21__vmi_class}_type_infoE`. `static.crs`
   exports those classes' `_ZTI`/`_ZTS` but not their `_ZTV`, so `kinds()` is `{}`. Each
   kind's vtable can still be found: it is the one whose type_info slot (address point − 4)
   is that kind's exported `_ZTI`. Found this way: class `0x005D4650`, si `0x005D4660`,
   vmi `0x005D4670`.
2. **Modules.** `main()` takes `static` out of the module map before building each
   `Module(m, mods)`, so an import from `|static|` cannot be resolved (`where` is `None`).
   With `static` resolvable, the modules' type_info vptrs resolve to the same three vtables
   (an anonymous import, segment 1 + `0x5A648`, +8).

**What `rtti.scan()` returns with both fixed.** Measured read-only; no table was written.

| | today | with the fix |
|---|---:|---:|
| code.bin type_infos (named classes) | 0 | 1,779 (1,779 distinct; 1,389 with bases: 1,293 single, 96 multiple) |
| code.bin vtables | 478 (fallback) | 1,539 (all 478 included, 1,061 new; 1,484 primary) |
| code.bin virtual slot targets | 2,420 | 7,725 (+5,305) |
| module type_infos | 0 | 1,916 (1,644 distinct names; 1,439 with bases) |
| module vtables | 431 (fallback) | 1,892 |
| code.bin functions loading a vtable missing today (ctor/dtor-shaped candidates) | — | 1,772 (1,321 not in `ctors.csv`; 1,757 unmatched) |

The 1,779 code.bin names include library classes: `nn` 695, `nw` 164, unscoped 277,
`gfl` 136, `gflnet` 75. The game's own include `field` 71, `app` 70, `xy_system` 62,
`savedata` 60 and `netapp` 40. The ctor/dtor figure is an upper bound on candidates, not
a count of constructors.

**Record hierarchy** (the game's own type_info names):
`proj::motion::TerrainInterface` (no base) ← `field::mmodel::MoveModelBase` (vtable
`0x005DF550`: slot 0 `0x003F48BC`, slot 1 `0x001048D6` Thumb, likely a pure-virtual
stub) ← `field::mmodel::MoveModel` (vtable `0x005DF560`: slot 0 `0x003F48BC`, slot 1
`0x004E4194`). So `Unk_Record` is `field::mmodel::MoveModel`, its constructor `0x0011F9E8`
installs `MoveModelBase`'s vtable, calls `0x0012C578`, then installs `MoveModel`'s, and `0x004E4194` is `MoveModel`'s override of
slot 1. Do not rename yet (shared header, lane A).

**Compiler flag.** `tools/match.py` always passes `--no_rtti --no_rtti_data`, and
project.toml adds `--no_rtti`. All 5,261 sources were rerun with `--rtti --rtti_data`
instead (a local override, removed afterwards). The result is identical: 13,915 MATCH and
the same 3 DIFFER. RTTI changes the data emitted per class (type_info, the vtable's
type_info slot), not code. It would only change code for `dynamic_cast`/`typeid`, which no
source uses. Keep the shared setting until a source needs RTTI, then run the same full
regression before changing it. Note that the game shipping RTTI says the game's classes
were compiled with RTTI. The flag here is a matching convenience, not a claim about the
original build.

**Before the tables are regenerated with the fix** (tools owners, `refresh.py --derive`):
class names change from `Unk_…_vtable_…` to the game's names. That renames generated
headers that hand sources include. Compare `build/<version>/report.json` before and after
(no match may be lost), and plan the header migration.

## Next, in order

1. **Lane A (Gemini)**: the boolean sub-pattern after `bics`, then the 359 `bics` functions,
   then `0x003F189C`.
2. **Lane R (Claude)**: follow [the RTTI issue](https://github.com/ShiromiyaG/matching-decomp-tools/issues/1), then confirm the
   `0x001048D6` slot (pure virtual?) and map `MoveModel`'s full vtable against the
   ctor chain.
3. **The constructor chain as plain C++** (after 1–2, coordinated): `MoveModel` with real
   virtual functions and member sub-objects (`4 × 0x1B4` at `+0x154`, `4 × 0x20` at `+0xA30`),
   `0x0011F9E8`, `0x0012C578`, and `new MoveModel[0x20]` in `0x00112D44`. The hand-held
   `vtable_00` field goes.

## Known blockers

1. **Tools: RTTI not read** (above). An upstream fix, then regenerated tables, is what turns
   these measurements into classes, vtables and ctors in `config/`. Do not edit `config/` by hand.
2. **Upstream fix pending.** Filed as
   [ShiromiyaG/matching-decomp-tools#1](https://github.com/ShiromiyaG/matching-decomp-tools/issues/1),
   the only repository in the chain with issues enabled. Graine25's fork and
   `lovinitvernon/matching-decomp-tools` (this submodule) carry the same `rtti.py`.
3. **Shared header ownership** (lane A) before any rename.
4. **The bytecode research is not landed in eonRS.** It needs the owner's approval.
5. **Runtime evidence**: none. Every semantic above is static.

## Evidence a finding needs

- **Matched**: `python -I tools/match.py check <file> <where> --sym <symbol>` prints
  `RESULT: MATCH`, `python -I tools/honest.py src` is clean, and `python -I scripts/report.py record`
  adds exactly the expected ledger rows. All three are committed with the sources.
- **Layout or semantics**: the instruction addresses that show it (as in Cycle 11), checked
  against `orig/as-v1.4`. Private outputs stay in the archive. Here, cite the cycle and the
  file name only.
- **Tools measurements**: read-only (import the tool, call its functions, write nothing in
  `config/`), with the numbers and the revision.
- **Bytecode research**: a cycle report with a repeat run that is byte-identical, and tests
  passing (report run / passed / skipped, not just "passing").
