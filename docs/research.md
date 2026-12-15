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

## Latest verified baseline (14 Dec 2026, 22:10)

| | |
|---|---|
| Decomp | **13,958 of 48,503 functions, 241,436 of 9,307,212 bytes (2.5941 %)** on branch `research/cycle12-record-subsystem` (`scripts/report.py record`). The branch base `668771c` has 13,900 / 239,404. Cycles 12–18 add 58 functions, 2,032 bytes. |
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
| 14–16 | Gemini | this repo | `include/Unk_BitFlag.h` extracted, `IsMaskOn`; `Unk_Record` fields; 21 more matched (900 B) | **matched**, recorded |
| 17 | Gemini | this repo | `include/Unk_AnimBlendOp.h` (result layouts, `Unk_RelOffset`); 14 more matched (368 B), 13 of them `nw::anim::AnimBlendOp*` slots | **matched**, recorded |
| 18 | Gemini | this repo | 8 more matched (132 B): 6 code.bin `field::Event…` slot 1 functions (96 B), 2 DllField (36 B); 21 open in total | **matched**, recorded |
| R1 | Claude | this file, § RTTI | root cause of the missing RTTI classes; measured what a tools fix recovers; RTTI flag regression | filed: [ShiromiyaG/matching-decomp-tools#1](https://github.com/ShiromiyaG/matching-decomp-tools/issues/1) |
| R2 | Claude | this file, § Classes | MoveModel vtables verified, pure-virtual handler, class-oriented backlog, migration plan, regression tests for the fix | verified (static) |
| R3 | Claude | this file, § Classes, § Tools | correction posted on the issue; 21 regression tests; 2 table defects; alias and MoveModel migration experiments; family batches and 4 lane A packages; relative-offset search | verified (static) |
| R4 | Claude | this file | function-table issue filed ([#2](https://github.com/ShiromiyaG/matching-decomp-tools/issues/2)); 5 slot-grouped family packages; `classify.py` alias test; `+0xA18` provenance | verified (static) |

Cycle reports, tooling, tests, generated evidence, a SHA-256 manifest and reproduction steps
are in the local archive at `../docs/research/bytecode-archive/` (beside this repository,
never published). It is private because its evidence is derived from the game. The Cycle
12–18 handoff snapshots are next to it, in `../docs/research/cycle12-snapshot-2026-12-14/`.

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
| A: matching | record subsystem (`field::mmodel::MoveModel`), `nw::anim::AnimBlendOp*`, `field::Event…` (`gamesystem::GameEvent` family), the `bics`/`IsMaskOn` functions: the 21 open sources below, the `moveq/movne/teq` sub-pattern | **Gemini** |
| A: next families (proposed, not claimed) | `ICommand` (DllSequence), `MoveCodeBase` (DllField), `SaveDataInterface`, `gfl::base::Thread` | Gemini, on claiming here | — | — | handoff into `research/cycle12-record-subsystem` | 2026-12-14 |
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
| Self-relative offset (Cycle 17; [tricks](tricks.md), drafted by lane R for Gemini's review) | `cmp off,#0; addsne p,p,off; subne p,p,dst; streq/strne` | `Unk_RelOffset::Get()` then `Set()` (`include/Unk_AnimBlendOp.h`); 0 means null | 3 matched (`AnimBlendOpTexture` slots 4 and 6, `0x004C28CC`). The same copy shape is in 3 more code.bin functions, none virtual: `0x004C2C7C`, `0x00132C40`, `0x001F7C00` |
| Open sub-pattern | `bics` then `moveq #1; movne #0; teq #1` | not found yet | `0x004E3870`, `0x003F62D4`; 17 code.bin functions have the shape |

## Matched, waiting to be integrated

All 50 checked on the branch: `match.py` MATCH one by one, `honest.py` clean (0 of 5,468
files), recorded by `scripts/report.py record`. Cycle 17 added 14 rows and changed none.

| Commit | Functions | Bytes |
|---|---|---|
| `a896bab` (Cycle 12) | `0x003FE92C` 48, `0x003F1984` 64, `0x004DBFB8` 24, `0x004E4194` 36, `0x003F1840` 92 | 264 |
| `9ba8d6e` (Cycle 13) | `0x003F1560` 64, `0x003F15D4` 36, `0x003F1818` 40, `0x003F19C4` 24, `0x003F1A3C` 28, `0x003F1BD8` 32, `0x003F1C08` 24, `0x004E35A4` 32, `0x004E3BBC` 28, `0x004E3F90` 60 | 368 |
| `2c26485` (Cycles 14–16) | `0x0016ACB8` 20, `0x0018848C` 44, `0x003035F4` 52, `0x00376868` 40, `0x003F15A0` 52, `0x003F1644` 52, `0x003F16E8` 60, `0x003F1918` 48, `0x003F19DC` 48, `0x003F1A0C` 48, `0x003F1C20` 52, `0x003F1C54` 52, `0x003F5AC0` 92, `0x003FB6FC` 20, `0x003FB710` 20, `0x004AAE68` 40, `0x004AAE90` 20, `0x004C27BC` 80, `0x004DC694` 20, `0x004DC98C` 20, `0x004E4274` 20 | 900 |

| `f499143` (Cycle 17) | `0x003F1688` 64, `0x004C2768` 20, `0x004C277C` 12, `0x004C2788` 20, `0x004C27B0` 12, `0x004C2820` 20, `0x004C2834` 12, `0x004C288C` 20, `0x004C28A0` 44, `0x004C28CC` 32, `0x004C28EC` 44, `0x004C2918` 24, `0x004C2940` 20, `0x004C2954` 24 | 368 |

| `5646ece` (Cycle 18) | code.bin `0x003D4908`, `0x003D4AAC`, `0x003D51B0`, `0x003D5344`, `0x003D5730`, `0x003D5940` (16 each); DllField `0x0005000C` 16, `0x000513D8` 20 | 132 |

Gemini reported 11 + 3 + 7 for Cycles 14, 15 and 16, 14 for Cycle 17 and 6 + 2 for Cycle 18
(all reproduced; Cycle 18: `honest.py` 0 of 5,480, 8 rows added, none changed;
snapshot `v6-cycle18-handoff`, 84 files). Each handoff is
snapshotted with SHA-256 (`v4-cycle14-16-handoff`, 55 files; `v5-cycle17-handoff`, 72
files). Cycles 17 and 18 changed no document. Lane R wrote the relative-offset idiom and the `u32`
result slot in [tricks](tricks.md) from the matched sources, for Gemini to review. The
aggregate-assignment finding is not in any handed-over file and is still Gemini's to write. Nothing has been merged into a shared branch or pushed. The WIP
commits `b77d307`, `08799fe`, `685d762`, `352dc8b` and `269d542` hold the open sources: drop or
finish them before merging.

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
| `0x004C296C` | 92 | `nw::anim::AnimBlendOpRgbaColor` slot 6 | lane A (Cycle 17) |
| `0x003F172C` | 60 | record subsystem | lane A (Cycle 17) |
| DllField `0x000403E8`, `0x00040404`, `0x00040420`, `0x0004D5E0` | 20, 20, 20, 16 | none found | lane A (Cycle 18) |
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

**Correction posted** ([comment](https://github.com/ShiromiyaG/matching-decomp-tools/issues/1#issuecomment-7720346263)):
the first snippet returned as soon as any kind's `_ZTV` was exported, so partial exports
still lost the other kinds. The corrected `kinds()` fills each missing kind on its own and
leaves an ambiguous kind out.

## Tools: verified defects and the portable fix (lane R)

A diff against `tools/rtti.py` at `bb94dbb` (the submodule is unchanged) is kept in lane R's
local folder. It holds the corrected `kinds()`, and modules that resolve `|static|` and see
the three kinds imported from it. Run read-only on the game, it gives the measured counts
(1,779 / 1,539 code.bin, 1,916 / 1,892 modules). Regression tests: **21 run, 21 passed**,
synthetic data only. Each test is labelled: the fix itself; behaviour pinned so that a
change is deliberate; a defect seen in the game, pinned as is; or a shape that was never
seen (hypothetical).

| Finding | Kind | Evidence |
|---|---|---|
| `kinds()` empty when `_ZTV` of the kinds is not exported | verified defect, fixed by the patch | issue #1 |
| Partial `_ZTV` exports | hypothetical for this game (none exported), covered by the patch | 2 tests |
| Modules cannot resolve `|static|` | verified defect, fixed by the patch | issue #1 |
| Virtual base: `scan()` reports the vbase-offset slot (−12, −48) as if it were a sub-object offset | verified (6 edges in code.bin, 1 in modules; library stream classes) | pinned test |
| Non-public base flag dropped | verified (35 edges in code.bin, 4 in modules) | pinned test |
| Two primary vtables for one class: `match.vtable_address()` then gives None | verified (2 code.bin library interfaces with a virtual base, different slots: probably construction vtables) | pinned test |
| Thumb slots, pure-virtual slots, adjustment thunks, duplicate type_info names | handled correctly | pinned tests |
| A vtable running into a following code-pointer table | hypothetical: 0 seen in 3,431 vtables | test |
| **`functions.csv` misses 78 virtual-function starts**: slots that land inside another entry | verified (code.bin; 34 within 8 bytes of the entry's start) | `edge_cases.py` |
| **`functions.csv` misses 13 static initializers** whose only reference is the relative `.init_array` table (227 entries at `0x005EB898`) | verified: `0x001048E0`, `0x001048F0`, `0x0010492C` (merged into `0x001048D6`, the pure-virtual handler), and 10 at `0x004FF5xx`/`0x0050063C` | no absolute or `bl` reference |

The two `functions.csv` defects are filed as
[ShiromiyaG/matching-decomp-tools#2](https://github.com/ShiromiyaG/matching-decomp-tools/issues/2)
(synthetic examples, proposed fix and tests). This branch does not edit `functions.csv`.
Measured here: the 91 missing starts are in 80 entries, and **none of the 80 is matched**,
so fixing the table re-keys no recorded match. The byte total stays the same (entries are
split, not grown). The function count rises by 91, so the function percentage moves by
about 0.2 % of the denominator.

## Classes (lane R): MoveModel

The game's own type_info names:

```
proj::motion::TerrainInterface   (no base; type_info only, no vtable emitted)
  field::mmodel::MoveModelBase   vtable 0x005DF550   fields +0x04..+0x8B3
    field::mmodel::MoveModel     vtable 0x005DF560   fields +0x8B4..+0xAAF (size 0xAB0)
```

| Slot | MoveModelBase | MoveModel | |
|---|---|---|---|
| 0 | `0x003F48BC` (588 B) | `0x003F48BC` (inherited) | this, 2 integer args and a float (`d0`). Uses the `mov #0x800; bics` flag test on `+0x04`. Calls `0x003EF460` (open, lane A). Unmatched. Name unknown. |
| 1 | `0x001048D6` Thumb: **pure virtual** | `0x004E4194` (matched): `f32 (MoveModel*)` | the `+0xA18` interface query; it calls `0x004E3F90` (matched) |

- **Constructor `0x0011F9E8`, in order** (verified instruction by instruction):
  1. install `MoveModelBase`'s vtable;
  2. construct `4 × 0x1B4` at `+0x154` (array helper `0x0010018C`, element constructor
     `0x0012C554`);
  3. call `0x0012C578`, which writes the base fields `+0x04`…`+0x152` and `+0x820`…`+0x8B0`;
  4. install `MoveModel`'s vtable;
  5. write `+0x8B4`, `+0x8B8` and `+0x8BC` (0); `+0x9A0`…`+0x9A2` (`0xFF`), `+0x9A3` (0);
     `+0x9A4` and `+0x9A6` (`0xFFFF`); `+0x9A8`, `+0x9EC` (0); `+0x9F0`…`+0x9F6`
     (0, 0, 0, 3); `+0x9F8`, `+0x9FC`, `+0xA10`, `+0xA18`, `+0xA1C`, `+0xA20`, `+0xA24`
     and `+0xA28` (0); `+0xA2C` (1);
  6. construct `4 × 0x20` at `+0xA30` (element constructor `0x0012C89C`); element `+4` is
     4, 5, 2, 3 and element `+8` is 0.

  The base/derived split at `+0x8B4` follows from the vtable order. `+0xA18` (the interface)
  is a `MoveModel` field, not a base field.
- **`0x001048D6` is the pure-virtual handler** (signal 12, `SIGPVFN`; 365 vtable slots;
  no direct caller; overridden 1,023 times). Not a decomp target.
- **Destruction:** no virtual destructor (not in either vtable), and no function other than
  the constructor stores either vtable. The array is allocated with a cookie (Cycle 11).
  Whether a non-virtual destructor runs on teardown is still open.
- **Unknown:** slot 0's name and parameters; `TerrainInterface`'s own declarations; the
  `0x1B4` and `0x20` sub-object types; the `+0xA18` interface's class.

**Migration experiment (Gemini agreed in principle; done in a throwaway worktree, since
removed; nothing here changed).** The experiment did the following:

- `include/proj/motion/TerrainInterface.h`: slot 0 is declared, and slot 1 is declared
  `= 0` returning `f32`;
- `include/field/mmodel/MoveModel.h`: `MoveModelBase` with Gemini's fields up to `+0x8B3`,
  and `MoveModel` with the rest. The explicit `vtable_00` member became the real vptr. A
  compile-time check holds the size at 0xAB0;
- `Unk_Vec3f` and `Unk_RecordInterface` moved unchanged into the new header;
- `Unk_RecordCollection.h` includes it and keeps `typedef field::mmodel::MoveModel Unk_Record;`
  as the compatibility name.

Results:

- All 41 sources that include the record header compile. 33 match and the same 8 differ,
  before and after.
- `scripts/report.py record` re-keys exactly those 33 rows, with 0 rows lost and 0 added.
  Progress is unchanged at 13,950 / 241,304. `honest.py` is clean.
- No function was renamed and no `//!` symbol changed. The sources keep `Unk_Record*`.

The patch and the before/after lists are in lane R's local folder. **Status: waiting for
Gemini** to apply it (lane A owns the header) or tell lane R to commit it, then re-record.
It needs re-checking against Cycle 18 first (Cycle 18 added no record-header source).

**The object at `+0xA18`** (verified as far as stated): three record functions
(`0x003F5524`, `0x003F8C58`, `0x003FACF0`) store the result of the import stub `0x0019C5F0`
there. That stub resolves (through `static.crs`) to **DllField `0x0004182C`**, which takes
the byte at `MoveModel+0x887` as an index (< 7; otherwise an assert, then entry 0) into a
7-entry pointer table. So `+0xA18` is borrowed from a DllField-owned table, indexed by a
per-model number, and not created by the model. Where the table is, and its objects'
class, are not resolved yet: lane R's module data mapping put the table on the module's
import stubs, which is wrong. The next step is resolving the literal with Ghidra's view of
DllField. The two other users of the table are DllField `0x00041704` and `0x0004185C`. 4
non-record functions (`0x0016ACB8`, `0x00376868`, `0x004AAE68`, `0x004AAE90`) include the
record header only for `Unk_BitFlag`. They could include `Unk_BitFlag.h` instead, to drop
the dependency.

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

**Ranked family batches** (lane R's `batches.py`). A family is a base class and its direct
subclasses. A batch ranks higher with more candidates, a checked header to reuse (matched
methods in the family), slots that a sibling has already matched (the signature is then
known), matched callers or callees, a verified lane A idiom, and an unmatched helper that 3
or more candidates call. 546 game families hold 2,378 candidates. 631 of them sit in a slot
that a sibling has matched, and 21 families have such a helper. Top game families:

| Family (base) | Program | Candidates | Median size | Sibling-matched slot | Helper that unlocks several |
|---|---|---:|---:|---:|---|
| `xy_system::sequence::ICommand` | DllSequence | 132 | 48 | 132 | — |
| `netapp::battle_match::ProcBase` | DllBattleMatch | 206 | 40 | 38 | — |
| `gamesystem::GameEvent` (includes the `field::Event…Call` classes) | code.bin | 68 | 16 | 59 | `0x001094C4` (6 callers) |
| `field::subscreen::pss::subproc::PssSubProcBase` | DllField | 79 | 56 | 28 | — |
| `field::mmodel::MoveCodeBase` | DllField | 40 | 40 | 40 | — |
| `savedata::SaveDataInterface` | code.bin | 37 | 48 | 32 | `0x003016E0` (11), `0x00160294` (5) |
| `gfl::base::Thread` | code.bin | 32 | 32 | 30 | `0x003A8174` (17) |
| `field::secretBase::SecretBaseGoodsModel` | DllUSSecretBase | 31 | 48 | 29 | — |
| `field::mmodel::EvTypeBase` | DllField | 15 | 44 | 15 | — |
| `field::mmodel::DrawCodeBase` | DllField | 12 | 28 | 12 | — |

**Lane A packages** (private: class names with the game's addresses). Each has the class
identities, bases and derived classes, each vtable slot by slot (matched, open or pure),
the fields a small open slot reads or writes through `this`, the structors and the fields
they write, the signatures of the sources already written, and the open callees most
shared. "Actionable" means unmatched, ≤ 64 B, in a slot index a sibling has already matched.

| Package | Classes | Open slots | ≤ 64 B | Actionable | Notes |
|---|---:|---:|---:|---:|---|
| `nw::anim::AnimBlendOp*` | 8 | 8 | 0 | 0 | Cycle 17 took the small slots. Left: `Float` slot 2 (76 B, open), `RgbaColor` 2/4/5/6 (88–144 B), `Vector2` 2/5/6 (72–152 B). In Gemini's sources the first parameter (`void* unused`) is the `this` of these virtual functions. |
| `field::mmodel` (DllField) + MoveModel | 11 | 23 | 17 | 9 | `EvTypeTrFixEyeWayLeft`/`Right` have identical slot sizes (16, 44, 64, 40 B): probably one source twice. `EvTypeTrDiving` slot 6 reads `+0x8B4` of what it loads (a lead, not verified) |
| `nw::gfx::SceneNode` | 1 | 8 | 3 | 0 | `0x0031D3E8` 12 B, `0x0031D174` and `0x004B9D74` read `+0x0`/`+0xC`; `0x0031D134` (open) |

**Family packages, grouped by slot** (a base and all its descendants; each slot group lists
the matched implementations to copy from, with their source files, and the open candidates
≤ 64 B in that slot; private):

| Family | Program | Classes | Open ≤ 64 B | Actionable | Slot groups to work | Shared helper (open, called by 3+ candidates) | Fields through `this` (3+ candidates) |
|---|---|---:|---:|---:|---:|---|---|
| `xy_system::sequence::ICommand` | DllSequence | 136 | 134 | 133 | 10 | `0x000001D8` (16) | `+0x0`, `+0xC`, `+0x10`, `+0x18`, `+0x1C`, `+0x20`, `+0x2A`, `+0x2C`, … |
| `gamesystem::GameEvent` (all `field::Event…`) | code.bin | 57 | 58 | 58 | 6 | — | `+0x0` |
| `field::mmodel::MoveCodeBase` | DllField | 41 | 40 | 40 | 3 | `0x00000BF8` (11), `0x00002EA8` (7) | `+0x0`, `+0x4` |
| `savedata::SaveDataInterface` | code.bin | 58 | 33 | 32 | 5 | `0x003016E0` (10), `0x00160294` (4) | `+0x0` |
| `gfl::base::Thread` | code.bin | 28 | 30 | 28 | 4 | `0x003A8174` (16) | `+0x0`, `+0x38`, `+0x40` |

A helper does not block its callers: a call matches as a relocation. What it gives is the
callee's signature, which every caller then shares. Example: `gfl::base::Thread` slot 1 has
12 open 16-byte functions (D0 shape: they call `0x003A8174`, then delete) and 2 matched
references in the same slot.

**Class batches vs address batches.** Within the game's candidates, 86 % are in a class that
already has a matched virtual, so a class batch reuses one checked header. That is a proxy,
not a measured speed. Test it by timing one class batch (item 1) against a `scan.py` batch
of the same size.

## Class-name migration (plan, tested in isolation, no renaming done)

A regeneration with the RTTI fix renames 909 fallback classes (all of `classes.csv` today).
291 fallback names are used by sources (253 by hand sources, 353 references). 164 sources
(143 hand, 21 generated) have `//!` symbols that mangle a fallback name, and 538
`matched.csv` rows have such a symbol.

**Alias test** (throwaway worktree, one class): `Unk_main_vtable_005D9F78`, whose RTTI name
is `nn::nex::_DDL_DataStorePrepareGetParam`, with its matched constructor `0x0028A3F4`.

| Case | Result |
|---|---|
| old name, today's tables | MATCH |
| new name, no alias row (control) | `MATCH?`: `_ZTV` of the new name unresolved |
| new name, with `vtables.csv` rows copied under the new name | MATCH |
| old name, with the alias rows | MATCH |
| `headers.py --check` with the alias rows | 0 errors; the old header unchanged, no duplicate header |

So `match.py` resolves `_ZTV` per name, and two names for one vtable coexist.

**`classify.py` with alias rows** (a second throwaway worktree, same class):

| Rows | `functions.csv` columns | Summary |
|---|---|---|
| old name first, RTTI name appended | unchanged: the first name wins, the alias is inert | unchanged |
| RTTI name first, old name appended | class becomes the RTTI name; **method names `~…` become `vf0`/`vf1`** (destructors are found through `ctors.csv`, which has the old name); library `game` becomes `sdk` (an `nn::` class), and 47 neighbouring functions lose their inferred `game?` | **to decompile: 48,503 → 48,501 functions** |

So the RTTI rename of a library-namespace class moves it out of the progress denominator:
that is intended (it is library code), but it must be expected, and announced. Plan
consequence: regenerate `ctors.csv` together with `vtables.csv`, and keep alias rows after
the RTTI rows (the alias must never be first).

Plan:

1. Regenerate in an isolated worktree after the upstream fix. Compare
   `build/as-v1.4/report.json`: no match may be lost.
2. Keep each old name as an alias row, **after** the RTTI row (the project-owned
   `scripts/battle_vtables.py` makes the `Unk_` names), until no source uses it. Regenerate
   `ctors.csv` in the same run, or destructor names are lost.
3. Rename a class only when someone works on it: its sources and `//!` symbols, then
   `match.py check` and `scripts/report.py record` (a re-key, not a loss).
4. MoveModel needs no alias row: no matched source uses its vtable by name, so the typedef
   is enough (experiment above).

## Next, in order

1. **Lane A (Gemini)**: land the MoveModel header (patch tested) or ask lane R to. Then
   claim a family above and work it slot group by slot group: `GameEvent` (58 actionable,
   continuing Cycle 18), `MoveCodeBase` (40), `gfl::base::Thread` (28: start with slot 1's
   twelve 16-byte functions), `ICommand` (133). Write the aggregate-assignment finding in
   [tricks](tricks.md) and review lane R's Cycle 17 section there.
2. **Lane R (Claude)**: resolve the `+0xA18` table in DllField (Ghidra's view); follow issues
   #1 and #2; give the next claimed family its package.
3. **Tools owners**: issues #1 (RTTI) and #2 (missing starts). Regenerating `config/` after
   them needs the migration plan above (aliases after RTTI rows, `ctors.csv` together, the
   denominator change announced).
4. **The constructor chain as plain C++** (after 1): `0x0011F9E8`, `0x0012C578`,
   `0x0012C554`, `0x0012C89C`.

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
7. **Function table**: 78 virtual-function starts and 13 static initializers missing from `functions.csv` (§ Tools; filed as #2). Matching them needs the table fixed first.
8. **Migration side effects**: an RTTI rename moves library classes out of the denominator and loses destructor names unless `ctors.csv` is regenerated with it (§ Class-name migration).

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
