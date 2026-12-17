# Tools: verified defects and the portable fix (lane R)

Moved from `docs/research.md` (16 Dec 2026), text unchanged but for links.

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
