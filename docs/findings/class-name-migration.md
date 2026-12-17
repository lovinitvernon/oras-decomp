# Class-name migration (plan, tested in isolation, no renaming done)

Moved from `docs/research.md` (16 Dec 2026), text unchanged but for links.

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
