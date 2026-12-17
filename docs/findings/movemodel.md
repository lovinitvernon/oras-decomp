# Classes (lane R): MoveModel

Moved from `docs/research.md` (16 Dec 2026), text unchanged but for links.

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
