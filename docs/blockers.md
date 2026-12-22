# Blockers

What stops work now. The automation roadmap's own next steps and its genuine blockers are
kept in [foundation.md § Next actions](../scripts/foundation.md#next-actions); this page does not repeat
them, it lists them by number so other notes can link one place.

Edit an item when it changes; when it is resolved, move it to **Resolved** with the date and
what resolved it. Never delete one. Re-checked against `master` `e7648b1` on 16 Dec 2026.

## Open

1. *(Resolved 17 Dec: eonRS-Git's unsaved branch is committed, see Resolved.)*
2. **No runtime evidence** (foundation F7). No eonRS function or call trace exists, so every
   semantic in these docs is static.
3. *(Resolved: the F6 function-table proposals, see Resolved.)*
4. *(Resolved: template-class functions classified as `game`, see Resolved.)*
5. *(Resolved: the NEX delete `0x001609E0`, see Resolved.)*
6. *(Resolved: shared header ownership, see Resolved.)*
7. *(Resolved: duplicate handwritten sources, see Resolved.)*
8. **A twin recorded under its base class's name.** `tools/twins.py` wrote
   `0x003EDACC` in `src/main/generated/units/unit_003EDACC.cpp` as `field::RailSystem`'s D0
   (`5field10RailSystemD0Ev`). The table (vtable slot 1 of `field::RailSystemCameraBehind`) and
   the bytes (the base destructor inlined, then `operator delete`) make it
   `RailSystemCameraBehind`'s D0. The bytes match under either name, so the ledger counts it.
   A fix belongs in the tools fork ([policy](findings/tools-fork-policy.md)).
9. **A call through a linker stub in `code.bin` is compared by the stub's address** (21 Dec).
   `0x00300938` (`src/main/generated/tiny_002.cpp`) branches to `0x0033CC0C`, which is a stub to
   the Thumb function `0x0010165A`, not a function. The generated source calls the stub, so it
   matches on Alpha Sapphire and differs on Omega Ruby, where the stub is at `0x0033CC20`. A
   source that calls `0x0010165A` differs on both: `tools/match.py` follows such stubs only in
   modules. Until it does, `report.py generate --strict --version or-v1.4` lists this one
   function (4 B). A fix belongs in the tools fork ([policy](findings/tools-fork-policy.md)).
10. **No function with a jump table can be checked** (22 Dec). The compiler puts a symbol (`__switch$$`)
   before each table, and `Object.body` in `tools/match.py` ends a function at the next function symbol. For a
   draft of `DllBattle:0x000ABBAC` it compared 36 of our 656 bytes. 1,490 ARM functions
   of Alpha Sapphire have such a table (1,178,592 B: 436 in the executable, 186 in DllBattle, 173 in DllField),
   and none is recorded. The function's own symbol has the right size, so the check could pass over that symbol.
   A fix belongs in the tools fork ([policy](findings/tools-fork-policy.md)).

## Resolved

- **eonRS-Git's unsaved branch (was 1; foundation P5), 17 Dec 2026.** The uncommitted files
  on `perf/threaded-renderer-dev-record` are committed there (`b83a40f`, Codex's work
  reconciled), so the AMX port can start on top of saved work. Decision 0007 still governs
  landing the bytecode research.

Kept for provenance; the text is as it was when the item was open, from the old
`docs/research.md` § Known blockers (in git: `15ffcc1:docs/research.md`).

- **Tools: RTTI not read.** Resolved: the tools read RTTI since PR #5, and `config/` was
  migrated to RTTI classes, vtables (295 legacy aliases) and ctors in `152fa68`
  ([findings/rtti.md](findings/rtti.md), [log/2026-12-15-rtti-migration.md](log/2026-12-15-rtti-migration.md)).
- **Broad RTTI `config/` regeneration deferred** (pin then `1c9c042`). Resolved by the same
  migration; the pin is now `ea5a403` (PR #17).
- **Migration renames 909 classes used by 538 ledger rows; aliases first**, and **migration side
  effects** (library classes leaving the denominator, destructor names lost unless `ctors.csv`
  is regenerated with it). Resolved by `152fa68` and the reconciliation `f7b4341` (0 rows lost
  in either ledger) ([findings/class-name-migration.md](findings/class-name-migration.md)).
- **Function table**: 93 starts added and 35 false entries excluded with evidence; Ghidra
  restored. Resolved: merged as PR #6 (`1296a3e`). The inventory audit it opened is open
  item 3.
- **CRO `.bss` overlap.** Resolved at `1c9c042`: module sources support file-local `static`
  `.bss` globals and `extern` `.bss` initializers (18 of the 382 inventory functions matched =
  824 B: 6 auto-tiny + 5 Cycle 22 + 7 Cycle 23; 364 were then open: `≤64 B`: 4, `65–128 B`: 22,
  `>128 B`: 338).
- **The bytecode research is not landed in eonRS.** Merged into open item 1.
- **Runtime evidence: none.** Now open item 2.
- **Function-table proposals need the maintainer's review** (foundation F6): 186 starts and
  142 false entries. Resolved (16 Dec): `inventory.py review` checked the 326 two-source
  proposals: 124 verified, 99 contradicted, 103 uncertain. 120 applied with the maintainer's
  approval (117 starts, 3 false entries; both ledgers lose nothing); 4 verified starts held back
  because Ghidra cannot body them; the contradicted and uncertain stay out
  ([findings/function-boundaries.md](findings/function-boundaries.md#f6-review-16-dec-2026)).
- **Template-class functions classified as `game`** (814 functions, 63,606 B): the fix was on
  tools `fix/classify-template-library`. Resolved (16 Dec, decision 0008): fork PR #10, pin
  `10731f6`, `classify.py` rerun. 814 functions relabelled (635 `sdk`, 150 `armlib`, 29 `nw`;
  63,238 B on the F6 table) and 1,183 neighbours re-inferred by the classifier's existing
  placement rules (a `?` label holds only between functions of one library). Only `library`
  changed; both ledgers 0 lost, 0 re-keyed. Headline unchanged (AS 14,459 of 48,675, 256,572 of
  9,307,212 B). Game's own code (game, unknown): AS 221,648 of 7,651,174 B (2.8969 %) →
  214,328 of 7,433,698 B (2.8832 %); OR 221,608 → 214,288 of the same.
- **Shared header ownership** (lane A) before any rename. Resolved (16 Dec): only Claude
  sessions work here now, and a session that renames or reshapes a shared header names it in
  its claim file first ([claims/README.md](claims/README.md)); the lane A claim's open sources
  stay on `wip/open-record-anim-dllfield`.
- **Duplicate handwritten sources** (20 functions, a `code.bin` address and its copy). Resolved
  (checked 16 Dec on `e7648b1`): no address is written (`//!`) in more than one source file, and
  every ledger row has one source.
- **NEX delete `0x001609E0`** unbound (the text when open: 472 callers, deleting destructors of `nn::nex` classes; a guessed name). Resolved (16 Dec): it is `nn::nex::RootObject::operator delete(void*)`, verified from its matched body, its callers (RTTI), its 177 inlined copies and a binding test; bound with 4 module veneers; 25 deleting destructors matched with it. The rest need either D1 first or a flag decision ([findings/nex-root-object-delete.md](findings/nex-root-object-delete.md)).
