# RTTI: findings of lane R

Moved from `docs/research.md` (16 Dec 2026), text unchanged but for links.

**The game has standard ABI RTTI. The tools do not read it.** `docs/findings/tricks.md` says the RTTI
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
