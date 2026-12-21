# 2026-12-21: a batch of large functions (over 256 B)

Picked from `scripts/scan.py`'s candidates in code.bin, written by hand.

**Matched: 3 functions, 1,192 B** (Alpha Sapphire and Omega Ruby, default flags, `honest.py`
clean, no ledger row lost): `0x0014EF94` (532 B, fills a pokemon's data), `0x003F0E34` (384 B,
steps the game data by elapsed units), `0x001EBBE4` (276 B, writes a photo's record). The
descriptions are readings of the code, not names from the game.

**Matched with `set=fpreg`: 3 functions, 1,344 B**, no float copies, recorded after
[decision 0010](../decisions/0010-fpreg-without-float-copies.md) was approved: `0x001292C8` (908 B, `gfl::ui::Device` constructor),
`0x0033E184` (268 B, `app::ui::UIView` constructor), `0x00415A94` (168 B).

**Open** (words that differ, the better of the two flag sets):

| Function | Size | Closest | What differs |
|---|---:|---|---|
| `0x00453A28` | 284 B | 3 of 71, `fpreg` | a constant is loaded before a store, the game after it |
| `0x001E7440` | 368 B | 7 of 92, default | register numbers only |
| `0x00318B74` | 356 B | 8 of 89, default | register numbers; a sign test after an `and` |
| `0x0040EC4C` | 328 B | 19 of 82, `fpreg` | stack layout; two copied ids are merged |
| `0x00114B3C` `PssInformationMessage` constructor | 264 B | 22 of 67, `fpreg` | store order; the game stores two zeros (typed `f32` here) from a core register |
| `0x0034606C` | 288 B | 40 of 72, both | order in which call arguments are loaded |
| `0x0013A1EC` | 284 B | 42 of 70, both | one word short without an inline 16-bit mask |
| `0x003AC3F8` `CameraThread` constructor | 292 B | 59 of 74, default | `this` is not kept in its own register |
| `0x00121248` | 308 B | 68 of 74, both | the game's loop loads the next table item early |
| `0x0046AE74` `PokemonSort` constructor | 560 B | 78 of 135, `fpreg` | where `ExtendData`'s set-up is inlined |
| `0x0040C82C` | 448 B | 100 of 104, `fpreg` | an extra register move before the first virtual call |

Untried next: `0x00438B38` (`NetSystem`), `0x001149B0` (`PssBeaconResponder`), and the repeated
shapes at `0x002F8984` (6 of 348 B) and `0x00501FA0` (7 of 344 B).
