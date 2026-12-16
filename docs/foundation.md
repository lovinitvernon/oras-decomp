# Foundation roadmap and completion checklist

The one place a session starts from. It records what the automation and learning foundation
is meant to do, what exists, where it is, what state it is in, and what to do next. Update
the checklist when a state changes; do not re-audit what is recorded here.

States: **operational** (runs in the documented workflow and is validated), **tested** (has
tests, not yet in the workflow), **implemented** (code exists, unvalidated), **archived**
(kept, not integrated), **blocked** (waits on a named dependency), **deferred** (left out on
purpose), **missing**.

Last checked: 15 Dec 2026. `master` `63a7941` (PR #7 merged; tools pinned at `f91bbe1`), AS
14,327 / OR 14,323 of 48,561 functions. Branch `tools/foundation-2` carries what came after.
Discretionary matching is paused; `match/cycle24-gflnet-threads` is kept as it is and its
ledger is re-recorded against `master` when matching resumes.

## Goal

As much reverse engineering and matching as possible through reusable scripts, automated
analysis and gameplay-derived evidence; AI only for problems that need reasoning, and the
cheapest AI that can do it. The pipeline:

1. extract (binaries, scripts, research) → 2. correlate evidence → 3. find unresolved
functions, structures, relations → 4. generate candidates → 5. apply learned patterns →
6. compile and verify → 7. record every outcome → 8. propagate verified discoveries →
9. reanalyse what changed → 10. escalate to AI with evidence and earlier attempts.

Only `RESULT: MATCH` (with `honest.py` clean) is verified matching evidence. Runtime
observations, decompiler output, near matches and similarity are leads.

## Capabilities

| # | Capability | What exists, and where | State |
|---|---|---|---|
| C1 | Extraction: function table, classes, vtables, ctors | `tools/functable.py` (Ghidra, `--update`), `starts.py`, `rtti.py`, `ctors.py`, `classify.py`, excluded/extra starts in `config/<v>/` | operational |
| C2 | Derived tables and headers | `refresh.py --derive`: `fields`, `enums`, `callers`, `headers`, `bounds`; `scripts/headers_policy.py` (which generated headers are kept) | operational: reproducible (F1) |
| C3 | Candidate generation and prioritization | `scripts/scan.py` (one per code shape), `scripts/batches` + `families.py`/`batches.py` ranking (research.md § Classes), `tools/local/packets.py` | operational, no shared queue (F4) |
| C4 | Automatic matching from patterns | `tools/tiny.py`, `structors.py`, `twins.py`, `copies.py`; `scripts/getters.py`, `forwarders.py`, `families.py`, `retarget.py`, `gen3.py` | operational (`refresh.py` runs the tools/ ones; scripts by hand or as runner steps) |
| C5 | Propagation of verified matches | `twins.py --apply`, `copies.py --apply` (in `refresh.py` ALWAYS), `families.py`, `retarget.py`, cross-version via `config/or-v1.4/map.csv` + `report.py record --version` | operational |
| C6 | Compiler experiments | `tools/local/permute.py` (bounded random edits; `--resume` from the closest attempt), `tools/local/ccsweep.py` (compiler builds) | operational for permute (runner step, results recorded); ccsweep implemented |
| C7 | Verification | `tools/match.py` + `build/<v>/check_cache.sqlite` (identical text is never compiled twice), `honest.py`, `scripts/report.py record`, CI `Progress` (now with the header check)/`Contributor Pages` | operational |
| C8 | Compiler-idiom knowledge | `docs/research.md` § Verified compiler idioms, `docs/tricks.md` (prose) | implemented: not machine-readable (F3) |
| C9 | Matching-outcome retention (successes and failures) | `tools/attempts.py`: every compiled check from any tool, per function: tool, strategy, result, words differing, the source by hash, and for a compile error its first line with local paths removed; `knowledge/` (local, git-ignored) | operational |
| C10 | Research queue with claims | ORAS: prose claims in `docs/research.md`. eonRS: `tools/game_knowledge/research.py` (leased sqlite queue, dossiers, gatekeeper) | ORAS: missing (F4); eonRS: operational for its Atlas |
| C11 | AI escalation packets | `tools/local/packets.py`: sanitized by default (`--local` for the game's code, this machine only); per function its tier, the family's matched sources in the same slot, the class's header, destructor slots named, earlier attempts with the compiler's note and the closest source; `--class`/`--family` with a slot overview | operational |
| C12 | Unattended local model matching | `scripts/local_match.py` (Ollama, CSV log) | implemented; not a runner step yet |
| C13 | Resumable unattended batches | `scripts/runner.py run`: journaled steps, resumes by name; bounded (`--near`, `--most`, `--tries`); ends with the matches found in `build/` waiting for review | operational (validated: F5) |
| C14 | Bytecode (AMX) discovery, structure recovery | eonRS Discovery Cycles 1–11: private archive `E:/Projects/docs/research/bytecode-archive` (patches on eonRS `467abdc`) | archived; integration needs eonRS owner approval |
| C15 | Evidence-backed knowledge store, reviewed-definition loop | eonRS `game_knowledge` (`service.py`, `records/`, `auto_verify.py` clone propagation) | operational in eonRS; ORAS feeds only address-level native facts |
| C16 | Runtime-assisted discovery | eonRS surface diagnostics, Bug Lab battle observations, `observation.py` wire contract (reads no guest memory) | deferred: no function-execution trace exists (F7) |
| C17 | Function-inventory audit | `docs/research.md` § function boundaries; candidate lists (358 mode, 429, 296, 841, 206, 475, 530) in private research | archived evidence; dedup not done (F6) |
| C18 | Remote/local split: remote agents work from the repository, synthetic fixtures, sanitized packets and verification results; the game, compilation against it, matching and gameplay instrumentation stay local | game-free: `tools/` tests (synthetic, 132), `scripts/` tests (26), CI, `headers_policy.py check`, sanitized packets, result files. Local only: `orig/`, `build/`, Ghidra projects, `--local` packets, `knowledge/` | operational for packets and results; remote branches not yet exercised |
| C19 | Verification exchange | `scripts/runner.py verify` (game-free result file: status, words differing, size, source hash, tools commit, a compile error's note) and `import` (an untrusted answer's `// file:` cpp blocks into `build/runner/imports/`, verified, recorded) | operational (first browser round trip: F8) |

## Checklist, in dependency order

- [x] **F1 Reproducible regeneration** (merged, PR #7)
  - [x] Cause: `headers.py` deleted generated headers that sources still include (legacy `Unk_*_vtable_*` aliases), so `structors.py` dropped 18 recorded matches. Fixed, 7 tests.
  - [x] A second defect: `tiny.py` yields to `structors.py`, but structors counted tiny's files as another owner, so a destructor both matched was dropped and rewritten on alternate runs. Fixed, 2 tests; structors then took 34 more.
  - [x] Line endings: `.gitattributes` `* text=auto eol=lf`.
  - [x] Reconciliation (`f7b4341`): 0 rows lost in either ledger, 162 added (generated), 91 symbols re-spelled to canonical RTTI names, 3,960 re-keyed. Passes 5 and 6 identical; a derive on the final tree: 0 tracked changes, 0 untracked files.
  - [x] Generated headers: 2,873 never committed. The 128 tracked sources reach are tracked; the 2,745 others are named one by one in `include/.gitignore`. `scripts/headers_policy.py` `write` after a derive; `check` in CI.
  - [ ] Tools fork `master` → `f91bbe1` and later: fast-forward, proposed as `lovinitvernon/matching-decomp-tools#7`; merge needs the maintainer (a direct push to the fork's master was not authorized).
- [x] **F2 Matching-outcome store** (operational)
  - [x] `tools/attempts.py`, written by every `match.py` check path; `knowledge/` git-ignored.
  - [x] Packets show earlier attempts (identical text grouped), the compiler's note for one that did not compile, and the closest source cut to its own function.
  - [x] `permute.py --resume` starts from `attempts.best`; validated in an interrupted run (F5).
  - [x] Dedup of identical candidates: the check cache already returns a text checked before without compiling it, for every tool; `attempts.tried` is there for a generator that wants to skip even the lookup. No generator change needed.
- [ ] **F3 Idiom catalog**: the verified idioms as data (shape, source form, evidence), used by generators and packets. First entry found by the round trip: "slot 0/1 of a family whose matched functions are D1/D0" (now in packets.py as code; move to the catalog).
- [ ] **F4 Research queue for ORAS**: claimable targets (families, functions, inventory items), fed by `scan.py`/batch ranking, results from F2. Reuse eonRS `research.py`'s lease design, not its code. Until then `scripts/runner.py run` + packets `--family` cover unattended selection.
- [x] **F5 Unattended batch runner** (operational)
  - [x] `scripts/runner.py run`: journal in `build/<v>/runner/<name>/`, finished steps skipped on a rerun.
  - [x] First unattended runs (15 Dec, a plan that writes only to `build/`: verify imports, `permute --resume` on near misses, tier-2 packets). `val1`: 8 near misses (≤ 1 word), one reached MATCH (`DllBattle:0x0007F5AC`, in `build/`, waiting for review). `val2`: stopped mid-permutation (process tree killed); the rerun skipped the finished step, permuted 16 near misses from their closest attempts (75 s) and wrote 40 tier-2 functions as packets; a third run skipped everything.
  - [x] A match found in `build/` leaves the open queue (it is matched in the store), so the runner lists what it found and is not in `src/` (`waiting.txt`), for review. Defects found by the runs, fixed: a tier with no function was an error; packet lists had no cap.
  - [ ] Add `scripts/` generators (`getters.py`, `forwarders.py` are in the default plan; `families.py`, `retarget.py`, `gen3.py` batches, `local_match.py`) as steps once each is checked to write only matches. Not run now: they write to `src/`, which is matching, paused.
- [ ] **F6 Inventory dedup**: one table of the 7 candidate lists by location, with corroboration counts; no table change without evidence.
- [ ] **F7 Runtime evidence import**: blocked on an eonRS function/call trace; define the import format first.
- [ ] **F8 Remote/local collaboration**
  - [x] Sanitized packets by default; `--local` for the game's code, this machine only; `--decompiler`/`--m2c` need it. Each packet is checked for instructions and fenced C before it is written.
  - [x] Verification exchange: `scripts/runner.py verify` and `import`; the import treats the answer as untrusted (paths, `--name`, includes outside the headers, sizes).
  - [x] **First browser round trip (Gemini, signed out, 15 Dec)**, 3 `GameEvent`-family functions, tier 2. Round 1: all 3 re-declared their class and did not compile; the packet named the header without showing it. Fixed: packets show the header once and the contract says to include it; attempts keep the compiler's error, which the next packet shows. Round 2, from that packet: all 3 compile, 1–2 words differ each. The family's matched functions in those slots are destructors (D1), which the header's `vfN` name hid; packets now say so, with the D1 symbol. Answers in `build/runner/answers/`, results in `build/as-v1.4/runner/imports/`.
  - [ ] Header proposals in an answer (`// file: include/...h`): needed for round 3, since the generated header declares `vf0` where the source needs `virtual ~X()`. Import them under the import's folder and compile with that folder ahead of `include/`; never written to `include/`.
  - [x] Research packets: `--class`/`--family` with the slot overview and a request for findings, each with the functions it rests on. Findings come back as text and are reviewed by a local session before they go into `docs/research.md`.
  - [x] Each function's tier is in the packet; `--tier 2` keeps only what a browser AI can take.
  - [ ] A remote agent's branch verified end to end and its result posted on its PR.
  - [ ] Patches from outside (a unified diff for `tools/` or `scripts/`): applied on a topic branch with `git apply --check` first; its synthetic tests must pass before review. No new tool needed.
  - [ ] Research tasks as files in the repository (F4's queue exported), so remote and local sessions claim and close the same tasks.
  - [x] Remote tool development: tool changes come with synthetic tests that run without `orig/` (132 tools, 26 scripts); CI runs the header-policy tests.

## Who does what

Every task goes to the cheapest tier that can do it with full verification. Packets say which.

| Tier | Does | Examples | Tools |
|---|---|---|---|
| 1. Scripts, unattended | anything a rule decides | generators, propagation (twins, copies, families), permutation of near misses, regeneration, verification, ledgers, packets | `refresh.py`, `scripts/runner.py run`, `report.py record` |
| 2. Browser or remote AI, no game | reasoning on game-free evidence | a function whose family has a match in the same slot; class layouts and names from members and callers; tool code with synthetic tests; research write-ups | `packets.py` (sanitized, `--tier 2`, `--family`) out, `runner.py import`/`verify` back |
| 3. Local AI with the environment | what needs the game's code or the compiler in the loop | functions with no matched sibling, new compiler idioms, integration, regenerations, PRs, reviewing what tier 2 and the runner found | this repository, `match.py`, Ghidra, `packets.py --local` |
| 4. Maintainer | decisions | merges, what may leave the machine, the items marked here | — |

Decided (maintainer, 15 Dec 2026): sanitized stays the default; nothing of the game is exported
automatically; a wider evidence-sharing mode must be explicit, bounded and approved on its
own. Tier 2 matching is therefore limited to functions whose shape the family's matched
sources show.

## Known limitations

- Remote and browser agents cannot check a match: only the local runner, with the game and armcc, can. Their result is a candidate until the local result says MATCH.
- Ghidra and the game's files are local to the maintainer's machine; CI checks only the ledgers and the header policy.
- A tools change to `match.py` invalidates the whole check cache (`judge_stamp`): the next derive compiles everything once (about 15 minutes).
- Codex's Windows compiler environment does not run armcc; matching checks run in Claude's. Tracked separately.

## Next actions

1. Maintainer: merge `lovinitvernon/matching-decomp-tools#7` (fast-forward of the fork's `master`), and review the `tools/foundation-2` PR.
2. F8: header proposals in imports, then round 3 of the same packet.
3. F3: the idiom catalog as data, starting with the destructor-slot idiom and research.md's table.
4. F4: the ORAS research queue (leases, exported task files).
5. Review `build/as-v1.4/runner/val1/waiting.txt`-style finds when matching resumes; reconcile `match/cycle24-gflnet-threads`.
