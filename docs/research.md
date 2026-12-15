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

## Latest verified baseline (15 Dec 2026 — RTTI migration merged into `master`, PR #5)

| | |
|---|---|
| `master` before the migration (`f8dc5f3`, PR #4) | **14,157 of 48,503 functions, 247,152 of 9,307,212 bytes (2.6555 %)** on Alpha Sapphire v1.4; **14,153 of 48,503 functions, 247,112 of 9,307,260 bytes (2.6550 %)** on Omega Ruby v1.4. |
| `master` (`e00e2b6`, PR #5 `migrate/rtti-tables` merged; normal merge commit) | **14,165 of 48,503 functions, 247,384 of 9,307,212 bytes (2.6580 %)** on Alpha Sapphire v1.4 (`+8` functions, `+232 B` vs `master`); **14,161 of 48,503 functions, 247,344 of 9,307,260 bytes** on Omega Ruby v1.4 (`+8`, `+232 B`). By (module, address), 0 of `master`'s matches lost in either version. Game-only (`game, unknown`, `tools/progress.py`): **214,552 of 7,651,766 bytes (2.8040 %)**; the earlier 214,920 counted 34 functions twice (§ RTTI Configuration Migration, item 7). After the merge: `Progress` and `Contributor Pages` succeeded on `e00e2b6` (build, deploy, persist-history); `progress-history` has the `e00e2b6` sample, and the published site shows both versions' figures above. |
| Tools pin | `lovinitvernon/matching-decomp-tools` `master` = `oras/candidate` at `f0ecfb3` (`fix/template-class-mangling`, `fix/structors-preserve`, `fix/progress-where-spelling` merged on `8888ead`; **83 / 83** synthetic tests). `project.toml` sets `[tiny] max = 128` (`4557a0b`) and `[structors] libraries = game, sdk, nw`. |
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
| 18 | Gemini | this repo | 8 more matched (132 B): 6 code.bin `field::Event…` slot 1 functions (96 B), 2 DllField (36 B) | **matched**, recorded |
| 19 | Gemini | this repo, [tricks](tricks.md) | 63 more matched (1,212 B): 58 code.bin (1,040 B), 5 DllField (172 B): 16-byte deleting destructors of `GameEvent` and `gfl::base::Thread` subclasses, `SaveDataInterface` clear functions; tricks for Cycles 17–19; 21 open in total | **matched**, recorded |
| 20 | Gemini (recorded by Claude) | this repo (`0648390`) | 45 more matched (812 B): 27 code.bin, 10 DllField, 8 DllSequence (`ICommand` slot 4, etc.) | **matched**, recorded |
| 21 | Gemini | this repo (`9bef4b4`, snapshot `v9-cycle21-handoff`) | 44 more matched (1,200 B): 43 DllField (including all 6 `DrawCodeBase` slot-3 and all 6 slot-6 implementations, AMX wrappers), 1 DllSequence | **matched**, recorded |
| T1 | Gemini (Claude takeover) | this repo (`4557a0b`, `f12f60f`, `2f4775d`, `c9b5f53`) | `[tiny] max = 128` refresh fix (`fix/refresh-tiny-max`, `1bee921`); published `oras/candidate` (`1c9c042`, 50/50 tests); 128-byte regression verified 0 losses; 6 CRO `.bss` tiny matches (+224 B) | **matched**, recorded |
| 22 | Gemini | this repo (`18131ef`, `6b34e1f`, [tricks](tricks.md)) | `include/field/mmodel/DrawCodeBase.h` (`MoveModel::iface_a18` retyped); 21 more matched (+848 B): 4 DllField `.bss` (`0x0004182C`, `0x0004185C`, `0x00044FF0`, `0x00045020`), 1 DllBattle `.bss` (`0x00072C28`), 7 DllSequence `ICommand`, 9 code.bin (`SaveDataInterface`, `GameEvent`, `gfl::base::Thread`) | **matched**, recorded |
| 23 | Gemini | this repo ([tricks](tricks.md)) | 39 more matched (+1,500 B): 32 DllField AMX wrappers (22 × 36 B + 10 × 40 B = 1,192 B), 7 CRO `.bss` 4-float static initializers (`Vec4f::Set` idiom: 1 `DllBackGround`, 3 `DllBattle`, 3 `DllField` = 308 B); consolidated and merged into `master` via PR #4 (`f8dc5f3`) | **merged** (`f8dc5f3`) |
| M1 | Gemini | this repo (`migrate/rtti-tables`) | RTTI configuration migration (`classes.csv` 3,695 type_infos / 2,828 with bases, `vtables.csv` 3,431 vtables + 295 legacy aliases via `scripts/rtti_aliases.py`, `ctors.csv` 8,511 refs, `or-v1.4/functions.csv` synced); `tools/headers.py` missing-base fix (`8888ead`, 55/55 tests); 13/14 removed `[vtable]` tiny functions reconstructed as genuine C++ structors (316 B preserved; 1 template blocker `0x0052D188`); 8 new automatic RTTI structors (`+232 B`); net `+7` functions / `+216 B` on both AS and OR | **validated**, ready for PR review |
| M2 | Claude (takeover) | this repo (`migrate/rtti-tables`), tools fork | template-class mangling (`itanium.py`, checked against armcc's own symbols); `0x0052D188` matched as a genuine template destructor (14 / 14 recovered); `structors.py` keeps earlier matches and separates eligibility from library; `progress.py` double count found and fixed (34 functions); classification defect for 814 template-class functions found (fix published, not applied) | **merged** (PR #5, `e00e2b6`) |
| F1 | Claude | this repo (`migrate/function-boundaries`), § Function-boundary recovery | the 92 missing starts reproduced on the RTTI tables in both versions; each split walked as functions (modes, pools, jump tables, `--branchnop` tail calls); 85 verified, 7 need false existing starts removed; data entries found; Ghidra requirement | verified (static); `functions.csv` **not** changed |
| R1 | Claude | this file, § RTTI | root cause of the missing RTTI classes; measured what a tools fix recovers; RTTI flag regression | filed: [ShiromiyaG/matching-decomp-tools#1](https://github.com/ShiromiyaG/matching-decomp-tools/issues/1) |
| R2 | Claude | this file, § Classes | MoveModel vtables verified, pure-virtual handler, class-oriented backlog, migration plan, regression tests for the fix | verified (static) |
| R3 | Claude | this file, § Classes, § Tools | correction posted on the issue; 21 regression tests; 2 table defects; alias and MoveModel migration experiments; family batches and 4 lane A packages; relative-offset search | verified (static) |
| R4 | Claude | this file | function-table issue filed ([#2](https://github.com/ShiromiyaG/matching-decomp-tools/issues/2)); 5 slot-grouped family packages; `classify.py` alias test; `+0xA18` provenance | verified (static) |
| R5 | Claude | this file | MoveModel migration landed; CRO `.bss` address overlap (defect, patch, 8 tests); `+0xA18` = `field::mmodel::DrawCodeBase*`; init-array heuristic validated; tools fork policy | verified (static) |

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
| A: WIP | 21 open `DIFFER` sources (`MoveModel`, `AnimBlendOp*`, `field::Event…`, `bics`/`IsMaskOn`) | **Gemini** | `wip/open-record-anim-dllfield` | 2026-12-15 |
| A: next families (proposed, not claimed) | `ICommand` (DllSequence), `MoveCodeBase` (DllField), `field::mmodel::DrawCodeBase` (DllField), the rest of `SaveDataInterface` and `gfl::base::Thread` | Gemini, on claiming here | — | — |
| R: function boundaries | Phase 6: missing starts, `functions.csv` inventory migration (separate from matching) | **Claude** | `migrate/function-boundaries` / `oras-decomp-boundaries` | 2026-12-15 |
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

| `d2a89fa` (Cycle 19) | 58 code.bin (42 `GameEvent`/`field::Event…Call` and 11 `gfl::base::Thread` deleting destructors, 16 B each; `SaveDataInterface` `Clear` `0x0045A460`, `0x0045BC2C`, `0x0045CE38`, `0x0045F6C8`, and `0x004670D0`; others), 5 DllField | 1,212 |
| `0648390` (Cycle 20) | 27 code.bin, 10 DllField, 8 DllSequence | 812 |
| `9bef4b4` (Cycle 21) | 43 DllField (`DrawCodeBase` slot-3 × 6, slot-6 × 6, AMX wrappers), 1 DllSequence (`0x000121B0`) | 1,200 |
| `2f4775d` / `c9b5f53` (CRO `.bss` tiny) | `DllBattle:0x0005E9F0` 20, `0x000B52E8` 16, `0x000B6140` 36, `0x000B6164` 36; `DllField:0x000401E8` 44, `0x000A6CE4` 72 | 224 |
| `6b34e1f` (Cycle 22) | 4 DllField `.bss` (`0x0004182C`, `0x0004185C`, `0x00044FF0`, `0x00045020`), 1 DllBattle `.bss` (`0x00072C28`), 7 DllSequence `ICommand` (`0x00001510`, `0x000057CC`, `0x000058FC`, `0x00007BFC`, `0x0000AD08`, `0x0000DEEC`, `0x00011048`), 9 code.bin (`0x003AC51C`, `0x003E4D0C`, `0x0045C38C`, `0x0045C874`, `0x0045C8CC`, `0x0045E340`, `0x0045EFE8`, `0x004632C8`, `0x00464AC4`) | 848 |
| Cycle 23 | 32 DllField AMX wrappers (22 × 36 B + 10 × 40 B), 7 CRO `.bss` 4-float static initializers (`DllBackGround:0x00004640`, `DllBattle:0x000D3CD0`/`0x000D3CFC`/`0x000D3D28`, `DllField:0x000EAE78`/`0x000EB52C`/`0x000EB774`) | 1,500 |

Gemini reported 11 + 3 + 7 for Cycles 14, 15 and 16, 14 for Cycle 17, 6 + 2 for Cycle 18 and
58 + 5 for Cycle 19 (all reproduced; Cycle 18: `honest.py` 0 of 5,480, 8 rows added, none
changed, snapshot `v6-cycle18-handoff`, 84 files; Cycle 19: all 63 `MATCH` one by one,
`honest.py` 0 of 5,543, 63 rows added, none changed, snapshot `v7-cycle19-handoff`, 164 files,
only the 63 new sources and `tricks.md` taken). Each handoff is
snapshotted with SHA-256 (`v4-cycle14-16-handoff`, 55 files; `v5-cycle17-handoff`, 72
files). Gemini's Cycle 19 [tricks](tricks.md) replaces lane R's Cycle 17 draft and adds the
value-before-flags `stm` assignment, the deleting-destructor ABI and `__aeabi_memclr4`.
**Review (lane R):** checked against the game: `0x0014EA9C` is a lone `bx lr`, so declaring
it `void* (void*)` returns `this` unchanged, as the ARM C++ ABI's structors do (60 sources now
call it; 11 older ones declare it `void (u32, u32, u32)` for the assert path, which is the
same function, so its real name is still open). `0x003016E0` is a word-aligned memory clear
(`stmhs` of 4 zero registers per 16 bytes, size in `r1`): `__aeabi_memclr4` is consistent with
the code and its callers, but no symbol names it, so it stays an attribution. Nothing has been merged into a shared branch or pushed. The WIP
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

**CRO `.bss` addresses overlap the file (verified defect; patch and tests local).** The tools
address a module by file offset, and a segment's address is its file start plus the offset.
Every module's `.bss` has file start 0, so a `.bss` address is also a file offset of the CRO
header or of `.text`: 974 internal relocations in 120 modules point into `.bss` (760
distinct targets; DllField alone has 77). The addresses themselves are consistent and
**must not move**: 55 recorded matches name `.bss` globals by them (`data_DllVSDemo_00000090`).
What breaks is turning such an address back into a segment or bytes:

- `match.py` checks a file-local static against `segment_kind(address)`: a `.bss` static
  reads as code, so a source that keeps its global `static` can never match;
- `tiny.py` skips every function whose pool holds a `.bss` pointer as a "text pointer";
- `objexport.py` names `.bss` targets as functions; research code reading `Image.word` there
  reads instructions (this is what misled the `+0xA18` search).

437 functions (286,788 B) load a `.bss` address; 55 are matched (all through named symbols).
The patch (`cro-bss-target-kind.patch`, 5 files, +28/−3) adds `Cro.internal_kinds()` and
`Image.target_kind(addr)` (the kind of the segment the relocation points into) and uses it
at the three call sites; `internal()` and every address are unchanged. **8 synthetic tests**
(CRO layouts built in memory): 8 pass with the patch; without it the 6 that need the new
lookup fail and the 2 that pin the unchanged addresses and the old ambiguity pass. Real
data: every module source with a file-scope static or a `.bss` name (56 files, 59 functions)
gives the same result with the pinned and the patched tools (all `MATCH`).

**Init-array heuristic (issue #2), validated against false positives.** In code.bin's
`.rodata` and `.data`, runs of words that are each a relative pointer into `.text`: without
zero bounds, 14 other runs of ≥ 2 words and 1 of ≥ 8 (21 words at `0x005BC29C`, a relative
offset table); **with zero words on both sides required, 0 other runs at any minimum of ≥ 4**.
The real array is zero-bounded, 227 entries, 214 targets already starts. So the proposal must
require the zero bounds (or the `SHT$$INIT_ARRAY` symbols when present); length alone is not
enough. One image was measured; the synthetic tests in the issue carry it to others.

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

**Landed** (Gemini approved): commit `ffa4448`, separate from Cycle 19 and from any table
regeneration. Re-checked on the branch after Cycle 19: the same 41 sources, **33 MATCH and 8
DIFFER before and after, with the same mismatch count for each of the 8** (7, 5, 29, 19, 24,
29, 12, 26 lines); `report.py record` re-keyed exactly the 33 matching rows, 0 lost, 0 added;
progress unchanged (14,021 / 242,648); `honest.py` 0 of 5,545. Size 0xAB0 is a compile-time
check. Slot names and slot 0's parameters remain guesses, marked in the header.

**The object at `+0xA18` is a `field::mmodel::DrawCodeBase*`** (static, verified). Three record
functions (`0x003F5524`, `0x003F8C58`, `0x003FACF0`) store the result of the import stub
`0x0019C5F0`. The stub resolves through `static.crs` to **DllField `0x0004182C`**, which
indexes a 7-entry table in DllField's **`.bss` at +0x87C** with the byte at `MoveModel+0x887`
(< 7; otherwise an assert, then entry 0). DllField `0x00041704` fills the table: seven
`new (4 bytes, heap)` objects, each given one vtable; `0x0004185C` calls each one's slot 1
(deleting destructor) and clears the entry. The seven vtables' type_info names:

| Index (`+0x887`) | Class (RTTI) | Vtable (DllField) |
|---:|---|---|
| 0 | `field::mmodel::DrawCodeNon` | `0x00107BD8` |
| 1 | `field::mmodel::DrawCodeHero` | `0x00107C9C` |
| 2 | `field::mmodel::DrawCodeNormal` | `0x00107E6C` |
| 3 | `field::mmodel::DrawCodeMannequin` | `0x00108518` |
| 4 | `field::mmodel::DrawCodePokeRide00` | `0x0010909C` |
| 5 | `field::mmodel::DrawCodeVanishMesh` | `0x001090C8` |
| 6 | `field::mmodel::DrawCodeWaitLoop` | `0x0010821C` |

All seven derive from `field::mmodel::DrawCodeBase`. So the model borrows a stateless
(vptr-only) draw strategy owned by DllField, chosen by its draw-code byte, and calls its
slots 3, 5 and 8 (`+0x0C`, `+0x14`, `+0x20`). Names of the byte at `+0x887`, of the slots, and
of the DllField functions are not in the game's symbols and stay guesses. **Adopted (`18131ef`,
Cycle 22)**: `include/field/mmodel/DrawCodeBase.h` declares `field::mmodel::DrawCodeBase` and
`Unk_DrawWork` (at `MoveModel+0x96C`); `MoveModel::iface_a18` is retyped to `DrawCodeBase*`
while preserving `typedef field::mmodel::DrawCodeBase Unk_RecordInterface;` and
`typedef field::mmodel::MoveModel Unk_Record;`, and `MoveModelBase` exposes `u8 drawCode_887`
at `+0x887` (`sizeof(MoveModel) == 0xAB0` checked). Revalidation across all 41 affected sources:
33 `MATCH` / 8 `DIFFER` unchanged, 0 lost, 0 added, 33 re-keyed, `honest.py` clean. **Slot-3
return type verified**: caller `code.bin:0x003F8C58` (at `0x003F8D18`) calls slot 3 and
immediately overwrites `r0` (`ldr r0, [r4, #8]`), and `DrawCodeNon` slot 3 is bare `bx lr`;
slot 3 is therefore declared `void` in `DrawCodeBase` (returning `this` in the Cycle 21 free
functions is a register-pressure match artifact, not the declared return type). Cycle 22 also
matched the table lookup `DllField:0x0004182C` (48 B) and teardown `DllField:0x0004185C` (64 B)
using ordinary `static` `.bss` arrays. 4 non-record functions (`0x0016ACB8`, `0x00376868`,
`0x004AAE68`, `0x004AAE90`) include the record header only for `Unk_BitFlag`. They could
include `Unk_BitFlag.h` instead, to drop the dependency.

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

## Tools fork: policy (lane R proposal; decisions marked are the maintainer's)

**The chain** (verified 14 Dec 2026):

| Repository | Role | State |
|---|---|---|
| `ShiromiyaG/matching-decomp-tools` | original, MIT ("ShiromiyaG and contributors"), made for Ultra Sun / Ultra Moon | `master` `1f75816` (12 Nov); issues on; #1 and #2 ours, open |
| `Graine25/matching-decomp-tools` | fork of the original | `master` `4ed70ab` (= `1f75816` + "Recognize MOV PC, LR as an ARM return"); issues off |
| `lovinitvernon/matching-decomp-tools` | **our fork**, fork of Graine25's; this repo's `.gitmodules` URL and the submodule's only remote | `master` `bb94dbb`; issues off |
| ORAS Decomp `tools` pin | `bb94dbb` on `master` and on this branch | = `1f75816` + `4ed70ab` + 4 of ours (`6405baa` symbols by module, `075f8a8` progress cache writer, `efd5e3f` twins files, `bb94dbb` tiny import stubs) |

Upstream has nothing after our merge base, so syncing is a no-op today. `rtti.py`,
`functable.py`, `cro.py`, `config.py` and `classify.py` are identical in all three.

**Defects, by where they belong.** The test for upstream: the defect is in code we have not
changed, the fix is a no-op on inputs that do not show it, and synthetic tests prove it
without any game's files (so it can be judged without USUM's inputs).

| Defect | Generic or ORAS | Fix a no-op where absent? | Where |
|---|---|---|---|
| #1 RTTI `kinds()` needs exported `_ZTV`; modules cannot resolve `|static|` | generic code path; seen on ORAS's export set, USUM's unknown | yes: with `_ZTV` exported the result is unchanged (pinned tests) | upstream issue is right (general robustness); **carry the patch in our fork now** |
| #2 starts reached only by a vtable slot or relative `.init_array` | generic (RVCT layout, any armcc image) | yes, with zero-bounded runs (measured above) | upstream issue is right; patch not written yet; fork first |
| CRO `.bss` overlaps file offsets | generic (CRO format: `.bss` has no file bytes) | yes: addresses unchanged, only lookups | upstream-worthy; **not filed** (needs authorization) |
| `Unk_` vtable names, `symbols.txt` bindings, alias rows, `battle_vtables.py` | ORAS | — | this repo (`scripts/`, `config/`) or our fork |

So #1 and #2 can stay where they are: both describe upstream code and offer input-agnostic
fixes. No further comments until upstream replies. They should also be tracked on our side,
since ORAS cannot wait for them: **decision needed** between enabling issues on our fork, or
tracking in `lovinitvernon/oras-decomp` issues (enabled), or in this file only (current).

**Strategy (proposed).**

1. *Branches in our fork.* `master` = upstream + accepted patches, the only branch the
   submodule pins. One topic branch per fix, based on **upstream** `master`
   (`fix/rtti-kinds-static`, `fix/cro-bss-target-kind`, `fix/functable-starts`), so the same
   commit can be offered upstream unchanged. ORAS-only changes on `oras/<topic>`, never
   offered upstream.
2. *Upstream sync.* Fetch the original (and Graine25's) into the fork, merge into `master`;
   a topic branch upstream accepts is then dropped from the fork.
3. *Regression testing, for every fork change before a pin moves:* the tools' own tests and
   the synthetic ones (`test_progress.py`, RTTI 21, `.bss` 8); then, in a throwaway worktree of
   this repo at the new pin: every recorded match re-checked (`match.py check`), `honest.py`,
   `report.py record` with the ledger diffed (**0 lost; re-keyed rows listed and explained**),
   and the progress totals before and after.
4. *Submodule pin.* Moves only in its own commit (`tools: bump to <sha>`), with the test
   results in the message; never together with matches, header changes or `config/`
   regeneration. A change that regenerates `config/` (the RTTI fix) follows the class-name
   migration plan above.
5. *Recorded matches.* A tools change may re-key rows, never drop one. If it changes the
   denominator (the start patch: +91 functions, bytes unchanged), the change is announced with
   the bump.
6. *Licensing and attribution.* The tools are MIT: keep the notice; fork commits are
   contributions under MIT, credited (Graine25's `4ed70ab` stays theirs). ORAS Decomp is CC0
   and only pins the submodule: no tools code is copied into it, and no GPL code goes into
   either. Patches and tests use synthetic data only; no game bytes, paths or private
   artifacts go to any public repository.

**Published and pinned (14 Dec 2026 — Claude topic branches + Gemini takeover):**
- Six topic branches are published on `lovinitvernon/matching-decomp-tools` (6 issues tracked on the fork; no force-push): `fix/rtti-kinds-static` (`3640723`), `fix/cro-bss-target-kind` (`0a07242`), `fix/class-aliases` (`bd23e01`), `fix/functable-starts` (`ba41df6`), `fix/rtti-inheritance` (`d57d9cf`), and `fix/refresh-tiny-max` (`1bee921`, reads `[tiny] max` from `project.toml`, defaulting to 64).
- Consolidated `oras/candidate` is published at `1c9c042` (on top of `b9335fc` and `bb94dbb`), passing **50 / 50 synthetic unit tests**.
- **128-byte regression comparison** (`v-old` at `bb94dbb` vs `v-new` at `b9335fc`, both running `tiny.py --max 128` after `refresh.py --derive`): **0 recorded matches lost** in either version (all 118 functions in 65–128 B preserved), `honest.py` clean, same 21 `DIFFER`, and **+6 CRO `.bss` tiny matches (+224 B)** in `v-new` (`DllBattle:0x0005E9F0` 20 B, `0x000B52E8` 16 B, `0x000B6140` 36 B, `0x000B6164` 36 B; `DllField:0x000401E8` 44 B, `0x000A6CE4` 72 B).
- **Refresh workflow correction**: `project.toml` now sets `[tiny] max = 128` (`4557a0b`), matching commit `7682b4a`, and `1bee921` updates `config.py`, `refresh.py`, and `tiny.py` to honor it (verified `config.TINY_MAX == 128`).
- **Submodule pin**: bumped to `1c9c042` in `f12f60f`; full 5,474-file recompile matched 14,110/14,110 with 0 tricks. Broad `config/` RTTI regeneration is intentionally deferred to a separate migration pass.
- **CRO `.bss` 128-byte impact assessment** (382 open `.bss`-referencing functions: 20 ≤64 B, 24 in 65–128 B, 338 >128 B): 6 auto-matched by `tiny.py --max 128` (`2f4775d` / `c9b5f53`, +224 B); 6 newly generated nonmatching candidates (`DllBattle:0x000B61D0` 44 B, `0x000593A0` 88 B, `0x00072C28` 84 B; `DllField:0x0004182C` 48 B, `0x00044FF0` 48 B, `0x00045020` 48 B) of which 4 were hand-matched in Cycle 22 alongside `DllField:0x0004185C` (64 B); 32 remaining ≤128 B skips (pool/loop/import/addressing).

## Next, in order

1. **Lane A (Gemini)**: claim a family and work it slot group by slot group. Open ≤ 64 B in
   a slot a sibling has matched, after Cycle 19: `ICommand` 133, `MoveCodeBase` 40,
   `SaveDataInterface` 27, `gfl::base::Thread` 17, `GameEvent` 16, `DrawCodeBase` 12 (new:
   8 classes, 2 slot groups). Decide whether `+0xA18` becomes `DrawCodeBase*`.
2. **Lane R (Claude)**: packages for the next claimed family; the `functions.csv` start
   patch (issue #2's proposal, zero-bounded) with tests, in the fork's topic branch once
   authorized (§ Tools fork).
3. **Maintainer (user)**: the decisions in § Tools fork: where ORAS tool defects are
   tracked, whether the `.bss` defect goes upstream, and the fork branches. Regenerating
   `config/` after any of them needs the migration plan above (aliases after RTTI rows,
   `ctors.csv` together, the denominator change announced).
4. **The constructor chain as plain C++** (after 1): `0x0011F9E8`, `0x0012C578`,
   `0x0012C554`, `0x0012C89C`.

## Known blockers

1. **Tools: RTTI not read** (above). An upstream fix, then regenerated tables, is what turns
   these measurements into classes, vtables and ctors in `config/`. Do not edit `config/` by hand.
2. **Broad RTTI `config/` regeneration is deferred.** The tools fixes are now pinned at `1c9c042` (`oras/candidate`), but regenerating `config/` (`rtti.py`, `ctors.csv`, `functions.csv`) is held back until the class-name migration pass (§ Class-name migration: aliases after RTTI rows, `ctors.csv` together, denominator change announced).
3. **Shared header ownership** (lane A) before any rename.
4. **The bytecode research is not landed in eonRS.** It needs the owner's approval.
5. **Runtime evidence**: none. Every semantic above is static.
6. **Migration**: regenerating `config/` with the fix renames 909 classes used by 538 ledger rows; aliases first (§ Class-name migration).
7. **Function table**: 79 virtual-function starts and 13 static initializers missing from `functions.csv` (§ Function-boundary recovery). Rebuilding the table needs Ghidra (`functable.py`), not installed on the maintainer's machine now; 7 of the starts also need false existing starts removed, for which `functable.py` has no input.
8. **Migration side effects**: an RTTI rename moves library classes out of the denominator and loses destructor names unless `ctors.csv` is regenerated with it (§ Class-name migration).
9. **CRO `.bss` overlap (resolved at `1c9c042`)**: module sources now support file-local `static` `.bss` globals and `extern` `.bss` initializers (18 of the 382 inventory functions now matched = 824 B: 6 auto-tiny + 5 Cycle 22 + 7 Cycle 23); 364 remain open (`≤64 B`: 4, `65–128 B`: 22, `>128 B`: 338).
10. **Template-class functions classified as `game`** (814, 63,606 B): fix on `fix/classify-template-library`; needs a reviewed `functions.csv` regeneration (a classification change, announced with the game-only denominator change).
11. **Duplicate handwritten sources** (20 functions, `code.bin:0x...` and `0x...`): counted once everywhere now; deleting the redundant `src/main/unsorted/sub_*.cpp` copies is a separate cleanup on `master`.
12. **NEX delete `0x001609E0`**: blocks the deleting destructors that use it (first: `0x0052D16C`); it needs to be identified and bound before they can match. Evidence (15 Dec): 472 code.bin functions branch to it (456 tail calls), almost all of `nn::nex` classes (a few `gflnet::nex`, `nn::pia`); it returns on null, steps back 8 bytes to a block header and tail-calls the free hook stored there, else `0x0030182C`. Consistent with a class-specific `operator delete` of NEX's object root (`nn::nex::RootObject`, a guess, as in Cycle 20's tricks); no symbol or export names it, so nothing is bound. Cycle 20's `sub_0026B2F0`-style sources call it by address name, which is not a destructor.

## RTTI Configuration Migration (`migrate/rtti-tables`)

Completed on isolated branch `migrate/rtti-tables` (worktree `oras-decomp-rtti`) from `master` (`f8dc5f3`):

1. **Header generator fix (`lovinitvernon/matching-decomp-tools` `8888ead`, `fix/headers-missing-base`)**:
   - `tools/headers.py` previously crashed with `FileNotFoundError` in `person_slots(c, any_header=True)` when a derived class was visited before its base class header had been generated.
   - Fixed by emitting base classes before derived classes (`order_bases_first`), guarding `person_slots` when a header has not yet been written, and evicting cached `declared_slots` on header emission.
   - Added 5 synthetic tests (`test_headers_missing_base.py`); all **55 / 55** tools regression tests pass.
   - Split hand-written `include/field/mmodel/MoveModelBase.h` and `include/nn/pia/local/UdsMigrationNodeInfo.h` out of `MoveModel.h` and `UdsMigrationManager.h`; repeat `tools/headers.py` runs deterministically with **0 errors** (2,889 headers written, 9 edited kept, 9,478 offset-checked members).
2. **Recovered RTTI tables & compatibility aliases (`scripts/rtti_aliases.py`)**:
   - `classes.csv`: **3,695** type_infos (**2,828** with recovered inheritance).
   - `vtables.csv`: **3,431** canonical vtables (**26,698** canonical slots) + **295** legacy `Unk_*vtable*` compatibility aliases (**590** alias rows) appended after canonical rows.
   - `ctors.csv`: **8,511** constructor/destructor references (**3,750** ctor, **2,516** dtor, **3,042** associated vtables); `fields.csv`: **13,482** fields; `config/or-v1.4/functions.csv` synced via `scripts/version_table.py or-v1.4`.
3. **Classification & denominator impact**:
   - Public website / `scripts/site.py` / `scripts/report.py --github` denominator is **unchanged**: **48,503** functions, **9,307,212** bytes (AS) / **9,307,260** bytes (OR).
   - `tools/progress.py` game-only (`game, unknown`) denominator changes from **48,503 / 9,307,212 B** to **39,659 / 7,651,766 B** (`-8,844` functions, `-1,655,446 B`) as RTTI classifies `6,876` `nn::` (`sdk`/`sdk?`), `1,962` `nw::` (`nw`/`nw?`), and `6` `armlib` functions accurately.
4. **Priority structor recovery (14 / 14 recovered)**:
   - Reconstructed 13 of the 14 tiny functions removed for hand-stored `[vtable]` addresses as genuine C++ constructors/destructors (316 B preserved, 7 verified base structor bindings added to `config/as-v1.4/symbols.txt`): `0x00163B9C`, `0x002294D4`, `0x00242354`, `0x0024CCB4`, `0x00257DA0`, `0x002741A4`, `0x0028A49C`, `0x0028D374`, `0x00374F48`, `0x00389468`, `0x003B8330`, `0x003EB5C4`, `0x0042920C`.
   - `0x0052D188` (16 B, `nn::nex::MethodCallJob<nn::nex::CallRegister, nn::nex::DOHandle, nn::nex::Job>::~MethodCallJob()`, vtable `0x005D5BC8`), matched by Claude in `src/main/nn/nex/MethodCallJob.cpp`. The blocker was not that `mangle_class()` returned `None`: `vtables.csv` keeps a template class as its mangled RTTI type name, which is also a C++ identifier, so it was mangled again as one (`65N2nn...`). Fixed in the tools (`itanium.py`, `fix/template-class-mangling`); the source is an explicitly instantiated out-of-line template destructor whose vtable store comes from the `DOHandle` argument member ([tricks](tricks.md)). Its deleting destructor `0x0052D16C` stays open: it deletes through `0x001609E0` (NEX's own delete, not identified).
5. **Additional automatic structor recovery**:
   - Preserved all existing `src/*/generated/dtors_*.cpp` matches and extracted **8** newly matched RTTI destructors (**+232 B**: 6 in `code.bin` = 200 B, 2 in `DllPokeList` = 32 B) into `src/main/unsorted/RttiStructors.cpp` and `src/DllPokeList/unsorted/RttiStructors.cpp`.
   - Net progression vs `master`: **+7 functions, +216 bytes** on both Alpha Sapphire (**14,164 / 247,368 B**) and Omega Ruby (**14,160 / 247,328 B**), `0` tricks (`honest.py` clean across 5,724 files), `0` duplicate ledger entries, `9/9` `test_site.py` passing.
6. **Deferred function-start discovery (separate future milestone)**:
   - `tools/starts.py --check` reports **92** missing function starts (**79** vtable slots + **13** `.init_array` entries `0x005EB898..0x005EBC24`) splitting **81** host entries, with **0** currently matched entries affected. Authoritative `functions.csv` boundary regeneration is kept separate from this migration.

7. **Tooling and accounting findings (Claude takeover, 15 Dec 2026)**:
   - **Structor generator.** On the migrated tables, a plain `tools/structors.py` run would have deleted 57 of the 93 functions committed in `src/*/generated/dtors_*.cpp`: 36 of `sdk`/`nw` classes (no longer eligible by library) and 21 constructors whose class is now named by RTTI while its header exists only under the legacy `Unk_*` alias. `fix/structors-preserve`: `[structors] libraries` (eligibility apart from classification), alias-aware constructors, earlier files kept unless all they match is matched again, no function written twice, `build/<version>/structors_changes.txt` (new / again / kept / moved / removed / duplicate / stale). With `libraries = game, sdk, nw`: 69 regenerated, 10 kept, 14 moved, 0 new, 0 removed.
   - **Double count.** 34 functions (560 B) were each matched by two sources, one naming it `0x...` and the other `code.bin:0x...`. The ledger (`report.py`, the site) counted them once; `tools/progress.py` counted them twice (14,198 vs 14,164 on this branch before; the same 34 are on `master`). Fixed in `fix/progress-where-spelling`; the regeneration removed 14 of the generated copies. **20 remain**, all handwritten pairs (`src/main/unsorted/sub_*.cpp` beside a namespaced file such as `src/main/netapp/BattleMatchNetSystem.cpp`): a cleanup for `master`, not this migration.
   - **Classification.** 814 functions (63,606 B) of template classes are `game` in `functions.csv` although they are `nn::` (635, `sdk`), `std::` (150, `armlib`) or `nw::` (29): `classify.py` did not read a mangled class's namespace. Fix published as `fix/classify-template-library` (not merged into `oras/candidate`); it takes effect with a `functions.csv` regeneration and moves only the game-only denominator (`7,651,766 B` → about `7,588,160 B`), not the published one.

## Function-boundary recovery (`migrate/function-boundaries`, Phase 6)

Read-only so far: **`functions.csv` is unchanged** in both versions. Measured on `master`
`e00e2b6` (tools `f0ecfb3`); the evidence scripts and their output are in the private archive
(`../docs/research/function-boundaries/`).

**Discovery reproduces on the RTTI tables.** `tools/starts.py --check` finds the same **92**
new starts in both versions: **79 vtable slots** (all ARM) and **13 `.init_array`** entries
(10 ARM, 3 Thumb; array `0x005EB898..0x005EBC24`, 227 entries, zero-bounded), splitting **81**
entries. Alpha Sapphire and Omega Ruby give the same addresses, modes and sources, and the
evidence below is identical piece for piece in the two images. **None of the 81 entries is
matched**, so no ledger key changes; 17 of them end where a matched function starts, which a
split leaves alone. The mode of every start comes from the game: the slot word's low bit, or
the init entry's.

**Each split was walked as functions**, not assumed: from each piece's first instruction, in
its mode, internal branches extend the function, jump tables (`ldr pc, [pc, rX, lsl #2]`
after `cmp rX, #n`) add their targets, an exit (return, tail branch, `pop`/`ldm` of `pc`) ends
it once nothing branches past it, and then only its own literal pool and padding may follow.

- **`mov r0, r0` before a start is a tail call, not padding.** armlink's `--branchnop`
  replaces a branch to the next instruction with a NOP. 28 hosts become a one-instruction
  function `b <next>` (the table already holds 92 such entries); 5 end in code and then the
  NOP (`pop {…, lr}` and fall into the next start; `0x002298CC` is `add r0, r0, #0x10`: an
  adjustment thunk). One vtable slot (`0x003BBDD8`) is itself such a function.
- **Verified automatically: 85 starts.** 69 entries split into pieces that are each one whole
  function (72 starts: 36 host remainders end cleanly, 28 are `b <next>`, 5 tail into the
  next). 13 more starts are whole functions in entries whose remainder is not code (below).
- **Need manual verification: 7 starts**, each a certain start whose end is wrong:
  - `0x004FF530`, `0x004FF5B0`, `0x0050063C` (init): the function runs on past an existing
    start (`0x004FF534`, `0x004FF5C4`, `0x00500640`) and reads its pool beyond it: those
    existing starts are **false** (second instruction or a mid-function `push`).
  - `0x004FF600` (init): runs past the end of its entry into `0x004FF610`'s.
  - `0x002406FC` (vtable): runs past `0x00240800`, an existing entry that starts in the
    middle of it.
  - `0x002E0058` (vtable, ARM): its neighbours `0x002E004C`, `0x002E0050`, `0x002E0064`,
    `0x002E0068` are entries over data or ARM code read as Thumb.
  - `0x0010492C` (init, Thumb): ends at `0x0010493C`, where another function that no vtable,
    init entry or call names begins: a 93rd missing start.
- **Entries that are not code.** Ghidra made functions of the previous function's literal pool
  (`0x00250800`, `0x00290078`, `0x002A0800`, `0x002C0078`) and of the tail of a UTF-16 string
  (`0x004B0800`). A split leaves them as data-only entries, as today; 4 of the 6 are at
  `…800`. The table has more such entries; finding them all is a separate audit.

**Denominators** (if applied): bytes unchanged (entries are split, never grown), functions
**+85** for the verified starts (`48,503` → `48,588`), **+92** with the 7 once their false
neighbours are removed (and less by however many false entries go). This is inventory, not
matching progress, and is reported as such.

**What applying it needs.**

1. **Ghidra.** `tools/functable.py` rebuilds `functions.csv` from the Ghidra server
   (`tools/local/ghidra_server.py serve`), merging `extra_starts.txt` and
   `discovered_starts.txt` with body 0. On this machine: Ghidra's settings remain
   (`ghidra_12.1_PUBLIC`, JDK 21) but the install they point to is gone; `pyghidra` is in no
   Python; no ORAS Ghidra project (`.rep`) was found; there is no `project.local.toml`
   (`[paths] ghidra_install`, `ghidra_project`). Needed: Ghidra 12.x, a venv with `pyghidra`,
   the ORAS project with code.bin and the CROs analysed, and those paths.
2. **A decision on false starts.** `functable.py` can add starts but has no input to remove one
   (only Ghidra's own table). The 7 manual starts need `0x004FF534`, `0x004FF5C4`,
   `0x00500640`, `0x00240800` and the `0x002E00xx` entries removed: in the Ghidra project
   (then rebuild), or through a new tools input, which would be a fork change with its own
   tests.
3. **Validation before the commit:** every start above confirmed, both versions'
   `functions.csv` regenerated (`scripts/version_table.py or-v1.4`), `classify.py` and the
   dependent tables run, the old and new function and byte denominators measured,
   `report.py record` in both versions with 0 lost and no re-keyed rows, and the change
   announced as an inventory correction.

Without Ghidra, a script that only splits entries of today's `functions.csv` would reproduce
what `functable.py` does for the 85 verified starts (body 0, the same ends), but it would be
new tooling beside the existing workflow, so it is not done without the maintainer's choice.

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
