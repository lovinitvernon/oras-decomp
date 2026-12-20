# Cycles: who did what, in order

Moved from `docs/research.md` (16 Dec 2026), text unchanged but for links.

| Cycle | Agent | Where | Produced for the decomp | Status |
|---|---|---|---|---|
| Foundation, 1–8 | Codex | eonRS research (archived) | AMX decoding, callsites, registration, VM semantics. No native sources. | research only |
| 9–10 | Codex | eonRS research (archived) | Global context accessor `0x005F46FC`, record provenance, the `0xAB0` record layout | identified, verified |
| 11 | Codex | eonRS research (archived) | Collection `0x3C24` (`0x00108E64` → `0x00112D44`), record ctor chain `0x0011F9E8` + `0x0012C578`, vtables `0x005DF550`/`0x005DF560`, interface at `+0xA18` | identified, verified |
| 12 | Gemini | this repo ([notes](cycle12_record_decomp.md)) | `include/Unk_RecordCollection.h`; 5 matched (264 B) | **matched**, recorded |
| 13 | Gemini | this repo | `Unk_BitFlag::IsOn` idiom ([tricks](../findings/tricks.md)); 10 more matched (368 B); 3 open | **matched**, recorded |
| 14–16 | Gemini | this repo | `include/Unk_BitFlag.h` extracted, `IsMaskOn`; `Unk_Record` fields; 21 more matched (900 B) | **matched**, recorded |
| 17 | Gemini | this repo | `include/Unk_AnimBlendOp.h` (result layouts, `Unk_RelOffset`); 14 more matched (368 B), 13 of them `nw::anim::AnimBlendOp*` slots | **matched**, recorded |
| 18 | Gemini | this repo | 8 more matched (132 B): 6 code.bin `field::Event…` slot 1 functions (96 B), 2 DllField (36 B) | **matched**, recorded |
| 19 | Gemini | this repo, [tricks](../findings/tricks.md) | 63 more matched (1,212 B): 58 code.bin (1,040 B), 5 DllField (172 B): 16-byte deleting destructors of `GameEvent` and `gfl::base::Thread` subclasses, `SaveDataInterface` clear functions; tricks for Cycles 17–19; 21 open in total | **matched**, recorded |
| 20 | Gemini (recorded by Claude) | this repo (`0648390`) | 45 more matched (812 B): 27 code.bin, 10 DllField, 8 DllSequence (`ICommand` slot 4, etc.) | **matched**, recorded |
| 21 | Gemini | this repo (`9bef4b4`, snapshot `v9-cycle21-handoff`) | 44 more matched (1,200 B): 43 DllField (including all 6 `DrawCodeBase` slot-3 and all 6 slot-6 implementations, AMX wrappers), 1 DllSequence | **matched**, recorded |
| T1 | Gemini (Claude takeover) | this repo (`4557a0b`, `f12f60f`, `2f4775d`, `c9b5f53`) | `[tiny] max = 128` refresh fix (`fix/refresh-tiny-max`, `1bee921`); published `oras/candidate` (`1c9c042`, 50/50 tests); 128-byte regression verified 0 losses; 6 CRO `.bss` tiny matches (+224 B) | **matched**, recorded |
| 22 | Gemini | this repo (`18131ef`, `6b34e1f`, [tricks](../findings/tricks.md)) | `include/field/mmodel/DrawCodeBase.h` (`MoveModel::iface_a18` retyped); 21 more matched (+848 B): 4 DllField `.bss` (`0x0004182C`, `0x0004185C`, `0x00044FF0`, `0x00045020`), 1 DllBattle `.bss` (`0x00072C28`), 7 DllSequence `ICommand`, 9 code.bin (`SaveDataInterface`, `GameEvent`, `gfl::base::Thread`) | **matched**, recorded |
| 23 | Gemini | this repo ([tricks](../findings/tricks.md)) | 39 more matched (+1,500 B): 32 DllField AMX wrappers (22 × 36 B + 10 × 40 B = 1,192 B), 7 CRO `.bss` 4-float static initializers (`Vec4f::Set` idiom: 1 `DllBackGround`, 3 `DllBattle`, 3 `DllField` = 308 B); consolidated and merged into `master` via PR #4 (`f8dc5f3`) | **merged** (`f8dc5f3`) |
| M1 | Gemini | this repo (`migrate/rtti-tables`) | RTTI configuration migration (`classes.csv` 3,695 type_infos / 2,828 with bases, `vtables.csv` 3,431 vtables + 295 legacy aliases via `scripts/rtti_aliases.py`, `ctors.csv` 8,511 refs, `or-v1.4/functions.csv` synced); `tools/headers.py` missing-base fix (`8888ead`, 55/55 tests); 13/14 removed `[vtable]` tiny functions reconstructed as genuine C++ structors (316 B preserved; 1 template blocker `0x0052D188`); 8 new automatic RTTI structors (`+232 B`); net `+7` functions / `+216 B` on both AS and OR | **validated**, ready for PR review |
| M2 | Claude (takeover) | this repo (`migrate/rtti-tables`), tools fork | template-class mangling (`itanium.py`, checked against armcc's own symbols); `0x0052D188` matched as a genuine template destructor (14 / 14 recovered); `structors.py` keeps earlier matches and separates eligibility from library; `progress.py` double count found and fixed (34 functions); classification defect for 814 template-class functions found (fix published, not applied) | **merged** (PR #5, `e00e2b6`) |
| F1 | Claude | this repo (`migrate/function-boundaries`), [§ Function-boundary recovery](../findings/function-boundaries.md) | the 92 missing starts reproduced on the RTTI tables in both versions; each split walked as functions (modes, pools, jump tables, `--branchnop` tail calls); 85 verified, 7 need false existing starts removed; data entries found; Ghidra requirement | applied on the branch: +93 starts, −35 false entries, both versions; ledgers unchanged |
| R1 | Claude | research.md (now split), [§ RTTI](../findings/rtti.md) | root cause of the missing RTTI classes; measured what a tools fix recovers; RTTI flag regression | filed: [ShiromiyaG/matching-decomp-tools#1](https://github.com/ShiromiyaG/matching-decomp-tools/issues/1) |
| R2 | Claude | research.md (now split), [§ Classes](../findings/class-backlog.md) | MoveModel vtables verified, pure-virtual handler, class-oriented backlog, migration plan, regression tests for the fix | verified (static) |
| R3 | Claude | research.md (now split), [§ Classes](../findings/class-backlog.md), [§ Tools](../findings/tools-defects.md) | correction posted on the issue; 21 regression tests; 2 table defects; alias and MoveModel migration experiments; family batches and 4 lane A packages; relative-offset search | verified (static) |
| R4 | Claude | research.md (now split) | function-table issue filed ([#2](https://github.com/ShiromiyaG/matching-decomp-tools/issues/2)); 5 slot-grouped family packages; `classify.py` alias test; `+0xA18` provenance | verified (static) |
| R5 | Claude | research.md (now split) | MoveModel migration landed; CRO `.bss` address overlap (defect, patch, 8 tests); `+0xA18` = `field::mmodel::DrawCodeBase*`; init-array heuristic validated; tools fork policy | verified (static) |

Cycle reports, tooling, tests, generated evidence, a SHA-256 manifest and reproduction steps
are in the local archive at `../docs/research/bytecode-archive/` (beside this repository,
never published). It is private because its evidence is derived from the game. The Cycle
12–18 handoff snapshots are next to it, in `../docs/research/cycle12-snapshot-2026-12-14/`.
