# ORAS Decomp — Discovery Cycle 12: Record Subsystem Reconstruction

Target: Pokémon Alpha Sapphire v1.4 (`orig/as-v1.4/exefs/code.bin`), compiler `armcc 4.1/b1049` with shared flags in `project.toml`.

## 1. Baseline Reconciliation

- Pre-Cycle 12 baseline (`build/as-v1.4/report.json`): `13,900` total matched entries (`4,642` in `code.bin`, `91,992` bytes).
- None of the 9 target functions from Cycles 9–11 were previously matched in `config/as-v1.4/matched.csv`.
- Reused verified Cycle 9–11 findings without modifying the active `E:\Projects\eonRS` checkout or expanding the eonRS patch stack.

## 2. Verified Subsystem Findings

- **Record Object Interface (`Unk_Record::iface_a18` at `+0xA18`)**:
  - Produced by CRO dynamic import stub `0x0019C5F0(record->unk_887)` (written in `0x003F5524`, `0x003F8C58`, `0x003FACF0`; zeroed in constructor `0x0011F9E8`).
  - Three verified virtual methods, all taking `record + 0x96C` (`sub_96c`) as `r1`:
    - `vtable + 0x0C` (slot 3): attach/init (`0x003F8D18`, followed by setting bit 1 of `flags_08`).
    - `vtable + 0x14` (slot 5): detach/teardown (`0x003FB3F8`, followed by zeroing `+0xA18` and clearing bit 1 of `flags_08`).
    - `vtable + 0x20` (slot 8): query (`0x004E3F90`, called by record vtable `0x005DF560` slot 1 `0x004E4194`, which forwards non-null results to CRO import `0x0019C7C0`).
- **Collection (`0x3C24`) & Record (`0xAB0`) Lifecycles**:
  - `0x00108E64` allocates `0x3C24` bytes, constructs via `0x00112D44(this, heap, parent, 0x20)`, and stores at `parent + 0x20`.
  - `0x00112D44` allocates `8 + 0x20 * 0xAB0`, writes EABI cookie `{0xAB0, 0x20}`, constructs 32 records via `0x0011F9E8`, and stores pointer/count at `+0x369C`/`+0x36A0`.
  - `0x0011F9E8` installs base vtable `0x005DF550` → derived vtable `0x005DF560`, constructs `4 × 0x1B4` at `+0x154` (`0x0012C554`), calls `0x0012C578`, and constructs `4 × 0x20` at `+0xA30` (`0x0012C89C`, spanning exactly to `0xAB0`).
  - `0x003F584C` activates records (bit 0 of `+0x04`) and assigns `key_0c` (`+0x0C`) from `descriptor + 0x00`.
- **VM State Object (`VM + 0x44 → +0x90`)**:
  - Shared across 6 `DllField.cro` lookup wrappers: `+0x10` holds the fallback record pointer used on `-1` sentinel (`0x512B4`, `0x535FC`, `0x58A18`), and `+0x1C` holds a `uint16_t` default key (`0x51BEC`, `0x532C4`, `0x57500`).

## 3. Partial Structures & Native Reconstruction Results

Shared partial header: `include/Unk_RecordCollection.h` (`Unk_Vec3f`, `Unk_RecordInterface`, `Unk_Record`, `Unk_RecordCollection`, `Unk_ScriptEngineContext`).

| Address | Size | Source | `honest.py` | `match.py` | Notes |
|---|---:|---|---|---|---|
| `0x003FE92C` | 48 B | `src/main/unsorted/sub_003FE92C.cpp` | PASS | **MATCH** | Global context accessor (`0x005F46FC`) + stripped assert `sub_0014EA9C(0,0,0)` |
| `0x003F1984` | 64 B | `src/main/unsorted/sub_003F1984.cpp` | PASS | **MATCH** | Masked clear on `Unk_Record::flags_04` (protected `0x0809803B`) |
| `0x004DBFB8` | 24 B | `src/main/unsorted/sub_004DBFB8.cpp` | PASS | **MATCH** | Forwarding wrapper calling `sub_003F189C(&record->vec_1c, &index)` |
| `0x004E4194` | 36 B | `src/main/unsorted/sub_004E4194.cpp` | PASS | **MATCH** | Record vtable `0x005DF560` slot 1 (`sub_004E3F90` → `sub_0019C7C0` / `0.0f`) |
| `0x003F1840` | 92 B | `src/main/unsorted/sub_003F1840.cpp` | PASS | **MATCH** | 8-entry table copy from `0x006307DC` with fallback `0x00630724+0xC4` |
| `0x003F189C` | 124 B | `src/main/unsorted/sub_003F189C.cpp` | — | DIFFER (open) | Loop body matches; 120B vs 124B register allocation (`push {r4,r5,r6}` vs `{r4,r5}`) |
| `0x004E3870` | 144 B | `src/main/unsorted/sub_004E3870.cpp` | — | DIFFER (open) | Shared `mov #K; bics` BitFlag codegen pattern (armcc folds to `tst`) |
| `0x003F1560` | 64 B | `src/main/unsorted/sub_003F1560.cpp` | — | DIFFER (open) | Shared `mov #K; bics` BitFlag codegen pattern |
| `0x004E3F90` | 60 B | `src/main/unsorted/sub_004E3F90.cpp` | — | DIFFER (open) | Shared `mov #K; bics` BitFlag codegen pattern |

**Total verified new matches**: **5 functions, 264 bytes** (`code.bin`: 4,642 → 4,647 matched functions, 91,992 → 92,256 bytes once recorded via `scripts/report.py record`).

## 4. Ranked Next Decompilation Candidates

41 unmatched small ARM functions (`8..128` bytes) were identified in the `0x003F1xxx`, `0x004E3xxx`, and `0x003FExxx` translation units. Highest-priority next batch:

1. **Solve the shared `mov rX, #K; bics rY, rX, rZ` BitFlag codegen pattern** — unlocks `0x004E3870` (144 B), `0x003F1560` (64 B), `0x004E3F90` (60 B), `0x003F62D4` (160 B), and dozens of callers in `0x003F1xxx..0x003F8xxx`.
2. **Small `0x003F1xxx` / `0x004E3xxx` record helpers (24–52 B)**: `0x003F19C4` (24 B), `0x003F1C08` (24 B), `0x003F1A3C` (28 B), `0x004E3BBC` (28 B), `0x003F1BD8` (32 B), `0x004E35A4` (32 B), `0x003F15D4` (36 B), `0x003F1818` (40 B), `0x003F1918` (48 B), `0x003F19DC` (48 B), `0x003F1A0C` (48 B).
3. **Runtime observations (blocked until debugger attached)**: manifest-linked VM init, effective registration/slot ownership, competing `GetKeyCont`, scheduler active resource, runtime `GlobalCall`, and opcode-32 / `sctrl 4`.
