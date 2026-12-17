# Tools fork: policy (lane R proposal; decisions marked are the maintainer's)

Moved from `docs/research.md` (16 Dec 2026), text unchanged but for links.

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
| #2 starts reached only by a vtable slot or relative `.init_array` | generic (RVCT layout, any armcc image) | yes, with zero-bounded runs (measured in [tools-defects.md](tools-defects.md)) | upstream issue is right; patch not written yet; fork first |
| CRO `.bss` overlaps file offsets | generic (CRO format: `.bss` has no file bytes) | yes: addresses unchanged, only lookups | upstream-worthy; **not filed** (needs authorization) |
| `Unk_` vtable names, `symbols.txt` bindings, alias rows, `battle_vtables.py` | ORAS | — | this repo (`scripts/`, `config/`) or our fork |

So #1 and #2 can stay where they are: both describe upstream code and offer input-agnostic
fixes. No further comments until upstream replies. They should also be tracked on our side,
since ORAS cannot wait for them: **decision needed** between enabling issues on our fork, or
tracking in `lovinitvernon/oras-decomp` issues (enabled), or in `docs/research.md` only (current; that file is now split into `docs/`).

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
   migration plan ([class-name-migration.md](class-name-migration.md)).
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
