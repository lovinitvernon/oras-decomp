# Foundation roadmap and completion checklist

The one place a session starts from. It records what the automation and learning foundation
is meant to do, what exists, where it is, what state it is in, and what to do next. Update
the checklist when a state changes; do not re-audit what is recorded here.

States: **operational** (runs in the documented workflow and is validated), **tested** (has
tests, not yet in the workflow), **implemented** (code exists, unvalidated), **archived**
(kept, not integrated), **blocked** (waits on a named dependency), **deferred** (left out on
purpose), **missing**.

Last checked: 15 Dec 2026, master `6c8c5eb` (tools `ca664d2`), AS 14,175 / OR 14,171 of
48,561 functions on `match/cycle24-gflnet-threads`.

## Goal

As much reverse engineering and matching as possible through reusable scripts, automated
analysis and gameplay-derived evidence; AI only for problems that need reasoning. The pipeline:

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
| C2 | Derived tables and headers | `refresh.py --derive`: `fields`, `enums`, `callers`, `headers`, `bounds` | implemented: not reproducible (F1) |
| C3 | Candidate generation and prioritization | `scripts/scan.py` (one per code shape), `scripts/batches` + `families.py`/`batches.py` ranking (research.md § Classes), `tools/local/packets.py` | operational, no shared queue (F4) |
| C4 | Automatic matching from patterns | `tools/tiny.py`, `structors.py`, `twins.py`, `copies.py`; `scripts/getters.py`, `forwarders.py`, `families.py`, `retarget.py`, `gen3.py` | operational (`refresh.py` runs the tools/ ones; scripts by hand) |
| C5 | Propagation of verified matches | `twins.py --apply`, `copies.py --apply` (in `refresh.py` ALWAYS), `families.py`, `retarget.py`, cross-version via `config/or-v1.4/map.csv` + `report.py record --version` | operational |
| C6 | Compiler experiments | `tools/local/permute.py` (bounded random edits), `tools/local/ccsweep.py` (compiler builds) | implemented: results not recorded (F2) |
| C7 | Verification | `tools/match.py` + `build/<v>/check_cache.sqlite`, `honest.py`, `scripts/report.py record`, CI `Progress`/`Contributor Pages` | operational |
| C8 | Compiler-idiom knowledge | `docs/research.md` § Verified compiler idioms, `docs/tricks.md` (prose) | implemented: not machine-readable (F3) |
| C9 | Matching-outcome retention (successes and failures) | `tools/attempts.py`: every compiled check from any tool, per function, with tool/strategy/result/words differing and the source by hash, in `knowledge/` (local, git-ignored); `matched.csv`; `docs/skipped.md` (prose) | tested (tools `feat/attempts`, 7 tests); not yet pinned |
| C10 | Research queue with claims | ORAS: prose claims in `docs/research.md`. eonRS: `tools/game_knowledge/research.py` (leased sqlite queue, dossiers, gatekeeper) | ORAS: missing (F4); eonRS: operational for its Atlas |
| C11 | AI escalation packets | `tools/local/packets.py` (code, callers, class context; earlier attempts and the closest source from C9) | operational; attempts section tested, not yet pinned |
| C12 | Unattended local model matching | `scripts/local_match.py` (Ollama, CSV log) | implemented |
| C13 | Resumable unattended batches | `scripts/runner.py run` (journaled steps, resumes by name; default plan: getters, forwarders, `permute --resume` on near misses, sanitized packets for what is left); `refresh.py` chain | tested (3 tests, plan listed); first unattended run pending |
| C14 | Bytecode (AMX) discovery, structure recovery | eonRS Discovery Cycles 1–11: private archive `E:/Projects/docs/research/bytecode-archive` (patches on eonRS `467abdc`) | archived; integration needs eonRS owner approval |
| C15 | Evidence-backed knowledge store, reviewed-definition loop | eonRS `game_knowledge` (`service.py`, `records/`, `auto_verify.py` clone propagation) | operational in eonRS; ORAS feeds only address-level native facts |
| C16 | Runtime-assisted discovery | eonRS surface diagnostics, Bug Lab battle observations, `observation.py` wire contract (reads no guest memory) | deferred: no function-execution trace exists (F7) |
| C19 | Verification exchange | `scripts/runner.py verify` (game-free result file per function: status, words differing, size, source hash, tools commit) and `import` (an answer's `// file:` cpp blocks into `build/runner/imports/`, verified, recorded in attempts) | tested |
| C18 | Remote/local split: remote agents work from the repository, synthetic fixtures, sanitized packets and verification results; the game, compilation against it, matching and gameplay instrumentation stay local | game-free today: `tools/` tests (synthetic, 122), `scripts/test_site.py`, CI `Progress`/`Contributor Pages` (ledgers only, no game), `knowledge/attempts.sqlite` (counts and our sources). Not game-free: `tools/local/packets.py` (embeds `match.py show`, the game's instructions), `build/`, Ghidra projects | partial (F8) |
| C17 | Function-inventory audit | `docs/research.md` § function boundaries; candidate lists (358 mode, 429, 296, 841, 206, 475, 530) in private research | archived evidence; dedup not done (F6) |

## Checklist, in dependency order

- [x] **F1 Reproducible regeneration** (blocks every automated batch: a batch's diff must be its own)
  - [x] Cause found: `headers.py` deleted generated headers that sources still include (legacy `Unk_*_vtable_*` aliases), so `structors.py` dropped 18 recorded matches.
  - [x] Fix: tools `fix/derive-reproducible` `8ac8923`, 7 tests (115 / 115). First pass on unchanged master: 0 structors removed, the 73 included alias headers kept, the 12 unused ones pruned.
  - [x] Line endings: 128 tracked files differ only by CRLF (`core.autocrlf=true` checkout, tools write LF). Fix: `.gitattributes` `* text=auto eol=lf` (`188e959`).
  - [x] One-time reconciliation commit (`f7b4341`, on master `6c8c5eb` with the boundary tables): 0 rows lost in either ledger, 162 added (generated), 91 symbols re-spelled, 3,960 re-keyed. AS 14,327 / 250,180 B, OR 14,323. committed structors predate the RTTI names (58 re-spelled to the canonical name at the same address; files regrouped). Commit the regenerated output once, with ledger symbols re-recorded.
  - [x] Second pass: structors stable (0 new, 77 again, 0 removed); 51 more alias headers pruned, which only the pre-RTTI structors included (the first pass rewrote those). Regeneration converges in two passes; the reconciliation commit takes the second pass's state.
  - [x] A second defect, found on master: `tiny.py` yields to `structors.py`, but structors counted tiny's files as another owner, so a destructor both matched was dropped and rewritten on alternate runs (a 2-cycle, not convergence). Fixed (`fix/derive-reproducible`, 2 tests); structors then took 34 more. Passes 5 and 6 identical.
  - [x] Generated headers never committed (2,873; "~785" counted folders): the 128 that tracked sources reach are tracked; the 2,745 others are named one by one in `include/.gitignore` (`962e9d1`). `scripts/headers_policy.py` `write` rebuilds the list after a derive, `check` (in CI, game-free) fails when a tracked source reaches an untracked or ignored header. A derive after it: 0 tracked changes, 0 untracked files.
  - [x] Import of untrusted answers hardened (`4bc6afe`): paths, `--name`, `#include` outside the headers, sizes; refused blocks listed. 8 tests.
  - [x] Tools branches published on the fork; pinned at `f91bbe1` (`c37b059`, branch `tools/foundation`). PR pending the maintainer's review.
- [ ] **F2 Matching-outcome store**
  - [x] `tools/attempts.py`, recorded from `match.py`'s compile paths, so every tool writes it (tools `feat/attempts` `6082c08`, candidate `oras/foundation-candidate` `a2e155e`, 122 / 122 tests).
  - [x] `packets.py` shows earlier attempts and the closest source.
  - [x] Pinned with F1 (`c37b059`); `knowledge/` git-ignored (`188e959`).
  - [ ] Generators skip text already tried at a function (`attempts.tried`), and `permute.py` starts from `attempts.best`.
- [ ] **F3 Idiom catalog**: the verified idioms as data (shape, source form, evidence), used by generators and packets.
- [ ] **F4 Research queue for ORAS**: claimable targets (families, functions, inventory items), fed by `scan.py`/batch ranking, results from F2; `packets.py` includes earlier attempts. Reuse eonRS `research.py`'s lease design, not its code.
- [ ] **F5 Unattended batch runner**
  - [x] `scripts/runner.py run`: journal in `build/<v>/runner/<name>/`, finished steps skipped on a rerun, default plan as in C13.
  - [ ] First full unattended run, its numbers recorded here.
  - [ ] Add the remaining `scripts/` generators (`families.py`, `retarget.py`, `gen3.py` batches) as plan steps once each is checked to write only matches.
- [ ] **F6 Inventory dedup**: one table of the 7 candidate lists by location, with corroboration counts; no table change without evidence.
- [ ] **F7 Runtime evidence import**: blocked on an eonRS function/call trace; define the import format first.
- [ ] **F8 Remote/local collaboration** (needs F2, F4, F5)
  - [x] Sanitized packets: `tools/local/packets.py --sanitized` (no instructions, no decompiler output; checked before writing; opens with the task's contract: rules, answer form, how it is checked). Tested.
  - [x] Verification exchange: `scripts/runner.py verify <branch's files>` and `import <answer.md>` (browser chats). Tested.
  - [ ] A remote agent's branch verified end to end and its result posted on its PR.
  - [ ] Browser chats (ChatGPT, Gemini, Claude.ai; no local agent): the maintainer pastes a sanitized packet, saves the answer as a file and runs `python -I scripts/runner.py import <answer.md>`; the result file and `tools/attempts.py` keep the outcome, so the next packet for that function shows it. Working with the parts above; first real round trip pending.
  - [ ] Research packets (not only matching): a class, a family or an inventory item, with the source references, earlier findings and the questions; the answer comes back as a write-up that a local session checks before it goes into `docs/research.md`. Extend `packets.py` (`--family`, `--class`), not a new tool.
  - [ ] Patches from outside (a unified diff for `tools/` or `scripts/`): applied on a topic branch with `git apply --check` first; its synthetic tests must pass before review. No new tool needed.
  - [ ] Each packet says its tier (§ Who does what), so a function a browser chat cannot do (no matched sibling, no layout) is not sent to one.
  - [ ] Research tasks as files in the repository (F4's queue exported), so remote and local sessions claim and close the same tasks.
  - [ ] Remote tool development: every tool change has synthetic tests that run without `orig/` (the policy the tools' tests already follow); CI runs them.

## Who does what

Every task goes to the cheapest tier that can do it with full verification. Packets say which.

| Tier | Does | Examples | Tools |
|---|---|---|---|
| 1. Scripts, unattended | anything a rule decides | generators, propagation (twins, copies, families), permutation of near misses, regeneration, verification, ledgers, packets | `refresh.py`, `scripts/runner.py run`, `report.py record` |
| 2. Browser or remote AI, no game | reasoning on game-free evidence | class layouts and names from members and callers; a function whose matched siblings show its shape; tool code with synthetic tests; research write-ups | `packets.py --sanitized` out, `runner.py import`/`verify` back |
| 3. Local AI with the environment | what needs the game's code or the compiler in the loop | new compiler idioms, functions with no matched sibling, integration, regenerations, PRs | this repository, `match.py`, Ghidra |
| 4. Maintainer | decisions | the items marked "Decision" here; what may leave the machine | — |

Decisions open:
- May an outside AI (tier 2) see short excerpts of the game's instructions for one function? Decided (maintainer, 15 Dec 2026): sanitized stays the default; nothing of the game is exported automatically; any wider mode must be explicit, bounded and approved on its own. Without them, tier 2 matching is limited to functions whose shape a matched sibling shows.

## Known limitations

- Remote agents cannot check a match: only the local runner, with the game and armcc, can. A remote result is a candidate until the local runner's result says MATCH.

- Ghidra and the game's files are local to the maintainer's machine; CI checks only the ledgers.
- `scripts/` generators run by hand, outside `refresh.py`.
- Codex's Windows compiler environment does not run armcc; matching checks run in Claude's.

## Next actions

1. Open the `tools/foundation` PR (F1, F2 pin, F5/F8 runner); the maintainer merges.
2. F2: dedup in generators and permute from the best attempt.
3. F5 batch runner on top of F2 (journal, resume, packets for what is left).
