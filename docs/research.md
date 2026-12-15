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

## Latest verified baseline (14 Dec 2026, 20:50)

| | |
|---|---|
| Decomp | **13,936 of 48,503 functions, 240,936 of 9,307,212 bytes (2.5887 %)** on branch `research/cycle12-record-subsystem` (`scripts/report.py record`). The branch base `668771c` has 13,900 / 239,404. Cycles 12–16 add 36 functions, 1,532 bytes. |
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
| 14–16 | Gemini | this repo | `include/Unk_BitFlag.h` extracted, `IsMaskOn`; `Unk_Record` fields; 21 more matched (900 B); 15 open in total | **matched**, recorded |
| R1 | Claude | this file, § RTTI | root cause of the missing RTTI classes; measured what a tools fix recovers; RTTI flag regression | filed: [ShiromiyaG/matching-decomp-tools#1](https://github.com/ShiromiyaG/matching-decomp-tools/issues/1) |
| R2 | Claude | this file, § Classes | MoveModel vtables verified, pure-virtual handler, class-oriented backlog, migration plan, regression tests for the fix | verified (static) |

Cycle reports, tooling, tests, generated evidence, a SHA-256 manifest and reproduction steps
are in the local archive at `../docs/research/bytecode-archive/` (beside this repository,
never published). It is private because its evidence is derived from the game. The Cycle
12–16 handoff snapshots are next to it, in `../docs/research/cycle12-snapshot-2026-12-14/`.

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
| A: matching | record subsystem (`field::mmodel::MoveModel`) and the `bics`/`IsMaskOn` functions: the 15 open sources below, the `moveq/movne/teq` sub-pattern | **Gemini** | handoff into `research/cycle12-record-subsystem` | 2026-12-14 |
| A: integration | recording and verifying lane A's handoffs | Claude | `research/cycle12-record-subsystem` / `oras-decomp-cycle12` | 2026-12-14 |
| R: RTTI and classes | RTTI extraction, class identities, vtables and inheritance, ctor/dtor discovery, the class-oriented backlog, the tools issue. No matching. | **Claude** | same worktree (docs only, no tools or config changes) | 2026-12-14 |
| B: static research | Cycle 11 ranks 1–2 (`+0xA18` writers, teardown, `vm+0x44→+0x90`) | unassigned | — | — |
| C: runtime observation | blocked: no debugger | unassigned | — | — |

**Shared class definitions.** `include/Unk_RecordCollection.h` belongs to lane A. Lane R does
not rename `Unk_Record`, or change its layout or virtual functions, without agreeing it with
Gemini first, here or through the user.

## Verified compiler idioms

| Idiom | Game code | Source shape | Evidence |
|---|---|---|---|
| Bit-index flag test (Cycle 13) | `mov rX,#(1<<bit); bics rY,rX,flags` | `Unk_BitFlag::IsOn(u32 bit) { u32 mask = 1u << bit; return (bits & mask) == mask; }`, inline (`include/Unk_BitFlag.h`) | 6 functions, 288 B ([tricks](tricks.md)) |
| Mask flag test (Cycle 14–16) | `bics r0, r1, r0` | `Unk_BitFlag::IsMaskOn(u32 mask) { return (bits & mask) == mask; }`, a runtime or multi-bit mask | 8 functions, 184 B. Writing `IsOn` as `IsMaskOn(1u << bit)` folds back to `tst` (negative control) |
| Open sub-pattern | `bics` then `moveq #1; movne #0; teq #1` | not found yet | `0x004E3870`, `0x003F62D4`; 17 code.bin functions have the shape |

## Matched, waiting to be integrated

All 36 checked on the branch after the `Unk_BitFlag.h` extraction: `match.py` MATCH one by
one, `honest.py` clean (0 of 5,451 files), recorded by `scripts/report.py record` (21 new rows;
the 15 earlier rows re-keyed for the header change).

| Commit | Functions | Bytes |
|---|---|---|
| `a896bab` (Cycle 12) | `0x003FE92C` 48, `0x003F1984` 64, `0x004DBFB8` 24, `0x004E4194` 36, `0x003F1840` 92 | 264 |
| `9ba8d6e` (Cycle 13) | `0x003F1560` 64, `0x003F15D4` 36, `0x003F1818` 40, `0x003F19C4` 24, `0x003F1A3C` 28, `0x003F1BD8` 32, `0x003F1C08` 24, `0x004E35A4` 32, `0x004E3BBC` 28, `0x004E3F90` 60 | 368 |
| `2c26485` (Cycles 14–16) | `0x0016ACB8` 20, `0x0018848C` 44, `0x003035F4` 52, `0x00376868` 40, `0x003F15A0` 52, `0x003F1644` 52, `0x003F16E8` 60, `0x003F1918` 48, `0x003F19DC` 48, `0x003F1A0C` 48, `0x003F1C20` 52, `0x003F1C54` 52, `0x003F5AC0` 92, `0x003FB6FC` 20, `0x003FB710` 20, `0x004AAE68` 40, `0x004AAE90` 20, `0x004C27BC` 80, `0x004DC694` 20, `0x004DC98C` 20, `0x004E4274` 20 | 900 |

Gemini reported 11 + 3 + 7 for Cycles 14, 15 and 16. The branch checks the 21 together,
from the handoff snapshot (55 files, `v4-cycle14-16-handoff`, SHA-256 listed). Nothing has
been merged into a shared branch or pushed. The WIP commits `b77d307`, `08799fe` and
`685d762` hold the open sources: drop or finish them before merging.

## Open (compile, do not match): lane A

| Function | Size | Class (RTTI, § Classes) | What differs |
|---|---:|---|---|
| `0x004E3870` | 144 | called by `field::script::InteractiveObject` ctor and slot 0 | `bics` matches; then `moveq #1; movne #0; teq #1` |
| `0x003F62D4` | 160 | record subsystem | same |
| `0x003F189C` | 124 | record subsystem | `push {r4,r5,r6}` vs `{r4,r5}` (register allocation) |
| `0x003EF460` | 116 | called by `MoveModel` slot 0 (`0x003F48BC`) | lane A |
| `0x003F1948`, `0x003F4B08`, `0x003F4C04` | 60, 76, 80 | record subsystem | lane A |
| `0x004C2840` | 76 | `nw::anim::AnimBlendOpFloat` slot 2 | lane A |
| `0x004C29C8` | 88 | `nw::anim::AnimBlendOpRgbaColor` slot 5 | lane A |
| `0x0031D134` | 64 | `nw::gfx::SceneNode` slot 8 (and `ParticleSet`, inherited) | lane A |
| `0x003033E8` | 56 | called by `nw::gfx::AnimBlendOpTransform` slots 3 and 4 | lane A |
| `0x0017E9BC` | 84 | called by `nn::nex::ClientStreamManager` slot 2 | lane A |
| `0x00310888`, `0x00337A60`, `0x004DEBA4` | 88, 48, 104 | none found | lane A |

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

**The RTTI correction is verified across programs** (lane R harness, read-only; its
regression tests pass 9 of 9, synthetic data only, including partial `_ZTV` exports):
3,695 type_infos (1,779 code.bin, 1,916 in 145 modules; no duplicates in a program, 86
names in more than one program), 3,431 vtables (3,079 primary, 352 secondary), 26,698 slots.
code.bin: 10,990 slots, 7,725 distinct targets; 365 slots in 76 vtables are the
pure-virtual handler. 63 this-adjusting thunks in secondary vtables. 188 primary vtables
have the D1/D0 destructor shape. 6 virtual-base edges. 1,727 module slots are imports.
Slots are not functions: inherited slots repeat.

**The issue's snippet needs a correction.** It returns as soon as any kind's `_ZTV` is
exported, so partial exports still lose the other kinds. The tested version fills each
missing kind on its own and leaves an ambiguous kind out. A follow-up comment is drafted,
not posted.

## Classes (lane R): MoveModel

The game's own type_info names:

```
proj::motion::TerrainInterface   (no base; type_info only, no vtable emitted)
  field::mmodel::MoveModelBase   vtable 0x005DF550
    field::mmodel::MoveModel     vtable 0x005DF560  (no derived class)
```

| Slot | MoveModelBase | MoveModel | |
|---|---|---|---|
| 0 | `0x003F48BC` (588 B) | `0x003F48BC` (inherited) | this, 2 integer args and a float (`d0`). Uses the `mov #0x800; bics` flag test on `+0x04`. Calls `0x003EF460` (open, lane A). Unmatched. Name unknown. |
| 1 | `0x001048D6` Thumb: **pure virtual** | `0x004E4194` (matched) | the `+0xA18` interface query; it calls `0x004E3F90` (matched) |

- **`0x001048D6` is the pure-virtual handler**, verified without a symbol. It raises
  signal 12 (RVCT `SIGPVFN`, "pure virtual function called") through `0x00103174`, and the
  raise hook is an empty stub. It sits in the armlib C++ runtime after `_ZnwjPv`. 365 of
  the 373 words pointing at it are slots of RTTI vtables. It has no direct `bl`/`blx`
  caller. Derived vtables override its slots 1,023 times. Not a decomp target.
- **No virtual destructor.** No slot has the D1/D0 shape, and the records are built
  without destructors (Cycle 11).
- **One constructor.** `0x0011F9E8` is the only function holding either vtable address.
  It installs `MoveModelBase`'s vtable, calls `0x0012C578`, then installs `MoveModel`'s.
- **Unknown, kept open:** slot 0's name and exact parameters; what `TerrainInterface`
  declares beyond these slots; the types of the `4 × 0x1B4` (`+0x154`) and `4 × 0x20`
  (`+0xA30`) sub-objects (no type_info, so probably plain structs); the `+0xA18`
  interface's class.
- **`functions.csv` defect:** `0x001048D6` is listed as 134 B, but a separate routine
  starts at `0x001048E0`. It belongs to the boundary tools, not a hand edit.

**Proposed for lane A (not done):** `Unk_Record` → `field::mmodel::MoveModel` with
`MoveModelBase` and an abstract `proj::motion::TerrainInterface` (2 virtual slots, slot 1
pure), and the hand-held `vtable_00` replaced by real virtual functions. This needs
Gemini's agreement, and a check that the 36 matches survive.

## Classes (lane R): a class-oriented matching backlog

Gemini's Cycles 12–16 show that once a class's layout is known, its functions match
quickly. RTTI gives that class membership for functions no table links today. Lane A's
functions, mapped through the corrected vtables and through direct calls from a class's
virtual functions or constructor:

| Lane A function | RTTI class link |
|---|---|
| `0x004E4194` | `field::mmodel::MoveModel` slot 1 |
| `0x004E3F90` | called by `MoveModel` slot 1 |
| `0x003EF460` | called by `MoveModel`/`MoveModelBase` slot 0 |
| `0x004E3870` | called by `field::script::InteractiveObject` (slot 0 and constructors), `field::EventMapChangeDefault` |
| `0x003F1918` | called from `field::EventMapChangeDefault` |
| `0x003FE92C` | called from `field::EventProcessCall` / `EventShopSellCall` slot 4 |
| `0x004DC694` | called by `field::EventScriptCall` slot 4 |
| `0x004C27BC` (matched), `0x004C2840`, `0x004C29C8` | `nw::anim::AnimBlendOpBool` #2, `AnimBlendOpFloat` #2, `AnimBlendOpRgbaColor` #5 |
| `0x0031D134` | `nw::gfx::SceneNode` #8 |
| `0x003035F4` (matched), `0x003033E8` | called by `nw::gfx::AnimBlendOpTransform` #3/#4 and `TransformAnimAdder` #6 |
| `0x00376868` (matched) | `gfl::grp::g3d::RenderSystem::ModelUserParameterCheckFunctor` #0 |
| `0x004AAE68` (matched) | `nn::nex::CallContext` / `ProtocolCallContext` #2 |

The other record functions (`0x003F15xx`–`0x003F1Cxx`, `0x003F4B08`, `0x003F5AC0`, …) have
no vtable or direct-call link to a class. They are `MoveModel` methods by layout (they
take `Unk_Record*`), not by RTTI.

**Backlog**: unmatched; virtual targets ≤ 64 B, or functions ≤ 96 B that store the class's
vtable; each function counted once, for the base-most class that holds it; lane A's
ranges and register-`bics` functions left out.

| | classes | candidate functions |
|---|---:|---:|
| game namespaces | 1,090 | 2,526 |
| of them, in a class with a matched virtual | 937 | 2,168 (86 %) |
| of them, in a class with 3 or more candidates | 284 | 1,364 |
| library (`nn`, `nw`, `std`, `__rw`) | 665 | 1,958 |

**Recommended for lane A, ranked by closeness to its verified work:**

1. **`nw::anim::AnimBlendOp*`** (code.bin `0x004C27xx`–`0x004C29xx`): `AnimBlendOpBool`
   slot 2 is matched; `Float` and `RgbaColor` are open. Siblings `AnimBlendOpInt` (3 small
   virtuals: `0x004C2768`, `0x004C277C`, `0x004C2788`) and `AnimBlendOpTexture`
   (`0x004C28A0`, `0x004C28CC`, `0x004C28EC`). Same base, same slots: one header covers all.
2. **`field::mmodel` move codes and event types** (DllField): `EvTypeTrFixEyeWayLeft`/`Right`
   (4 small virtuals each, 4 matched), `EvTypeEyeTarget`, `EvTypeTrDiving`, `MoveCodeFishing2`.
   These are the same namespace as `MoveModel`, and they probably share its accessors.
3. **`field::Event…Call` classes** (code.bin `0x003D4xxx`–`0x003EExxx`): `EventShopBuyCall`
   (2 small virtuals + 3 structors, 3 matched), `EventContestCall`, `EventBattleCall`,
   `EventFieldOpen`/`Close`. They call record functions already matched (above).
4. **`nw::gfx::SceneNode`** (3 small virtuals, including the open `0x0031D134`).

The full ranked list (1,755 classes) is private: it holds the game's class names and is
kept in lane R's local research folder. Pick from it per class and claim the class here.

**Class batches vs address batches.** Within the game's candidates, 86 % are in a class that
already has a matched virtual, so a class batch reuses one checked header. That is a proxy,
not a measured speed. Test it by timing one class batch (item 1) against a `scan.py` batch
of the same size.

## Class-name migration (plan, no renaming done)

A regeneration with the RTTI fix renames 909 fallback classes (all of `classes.csv` today).
291 fallback names are used by sources (253 by hand sources, 353 references). 164 sources
(143 hand, 21 generated) have `//!` symbols that mangle a fallback name, and 538
`matched.csv` rows have such a symbol. **Risk:** `match.py` resolves `_ZTV<class>` through
`vtables.csv` by class name, so a source still using an old name loses its vtable
relocation. Plan:

1. Regenerate in an isolated worktree after the upstream fix. Compare
   `build/as-v1.4/report.json`: no match may be lost.
2. Keep the old names resolvable as aliases (`scripts/battle_vtables.py` is project-owned
   and makes them) until every source has moved. Check first that `classify.py` and
   `headers.py` treat an alias as the same class.
3. Rename a class only when someone works on it: its sources and their `//!` symbols, then
   `match.py check` and `scripts/report.py record` (a re-key, not a loss).
4. First candidate: `Unk_Record` → `field::mmodel::MoveModel`, with Gemini.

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

1. **Lane A (Gemini)**: the 15 open sources; the `moveq/movne/teq` sub-pattern; then a class
   batch from the recommended list (`nw::anim::AnimBlendOp*` first). Claim it here.
2. **Lane A + R**: agree on `Unk_Record` → `field::mmodel::MoveModel` (the hierarchy above).
3. **Lane R (Claude)**: the drafted correction to the RTTI issue (needs the user's OK to
   post); name the `+0xA18` interface class (the module that exports `0x0019C5F0`); report
   the `0x001048D6` boundary defect; give lane A the member list of the next class it claims.
4. **The constructor chain as plain C++** (after 2): `MoveModel` with real virtual functions
   and sub-objects, `0x0011F9E8`, `0x0012C578`, `new MoveModel[0x20]` in `0x00112D44`.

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
6. **Migration**: regenerating `config/` with the fix renames 909 classes used by 538 ledger rows; aliases first (§ Class-name migration).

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
