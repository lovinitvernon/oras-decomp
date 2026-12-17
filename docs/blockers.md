# Blockers

What stops work now. The automation roadmap's own next steps and its genuine blockers are
kept in [foundation.md § Next actions](foundation.md#next-actions); this page does not repeat
them, it lists them by number so other notes can link one place.

Edit an item when it changes; when it is resolved, move it to **Resolved** with the date and
what resolved it. Never delete one. Re-checked against `master` `e7648b1` on 16 Dec 2026.

## Open

1. **eonRS-Git's unsaved branch** (foundation P5). The AMX port into eonRS-Git waits until
   `perf/threaded-renderer-dev-record`'s uncommitted files there are committed by their owner.
   The bytecode research itself stays unlanded in eonRS until its owner approves
   ([decision 0007](decisions/0007-amx-patches-to-eonrs.md)).
2. **No runtime evidence** (foundation F7). No eonRS function or call trace exists, so every
   semantic in these docs is static.
3. *(Resolved: the F6 function-table proposals, see Resolved.)*
4. *(Resolved: template-class functions classified as `game`, see Resolved.)*
5. **NEX delete `0x001609E0`** is unbound (not in `config/as-v1.4/symbols.txt` on 16 Dec), so
   the deleting destructors that use it (first: `0x0052D16C`) cannot match. Evidence (15 Dec):
   472 code.bin functions branch to it (456 tail calls), almost all of `nn::nex` classes (a few
   `gflnet::nex`, `nn::pia`); it returns on null, steps back 8 bytes to a block header and
   tail-calls the free hook stored there, else `0x0030182C`. Consistent with a class-specific
   `operator delete` of NEX's object root (`nn::nex::RootObject`, a guess, as in Cycle 20's
   tricks); no symbol or export names it. Cycle 20's `sub_0026B2F0`-style sources call it by
   address name, which is not a destructor. Measured 16 Dec on the F6 table: 456 functions
   tail-call it, 455 of them a class's deleting-destructor slot; 112 are matched (generated
   sources calling it by address), 343 are not (19,824 B; 338 `sdk`, 5 `game`). Not resolved
   from existing evidence: the name is a guess, and a NEX class's complete destructor often
   shares its address with its base's (identical code folded, e.g. `RendezVous` and
   `BackEndServices` at `0x00237658`/`0x0023765C`), so a test source needs that settled first.
6. *(Resolved: shared header ownership, see Resolved.)*
7. *(Resolved: duplicate handwritten sources, see Resolved.)*

## Resolved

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
