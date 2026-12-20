# Platform roadmap: lanes, blockers, efficiency, data, CI, reporting

The expansion of the automation roadmap ([foundation.md](../../scripts/foundation.md), C1–C20,
F1–F8) for many contributors and their models. `foundation.md` may not grow (docs budget), so
the new capabilities are here, numbered **R1–R6**. The capability matrix compared with
FNVDecomp is the claim server's: [server/PLATFORM.md](../../server/PLATFORM.md).

FNVDecomp ([fnvdecomp.com/how](https://fnvdecomp.com/how)) is a reference for *how* the work
is organised, not for its numbers or its interface. Its thresholds came from an MSVC 2008 x86
game; ours come from the measurements below. Nothing here copies its site, and nothing
duplicates what this repository already has: each item names the existing part it extends.

Unchanged rules: only `RESULT: MATCH` with `honest.py` clean counts; nothing of the game leaves
the verify host ([decision 0001](../decisions/0001-evidence-sharing.md)); **verified bytes are
the measure of completion**, functions second.

Measured 20 Dec 2026, Alpha Sapphire v1.4, `config/as-v1.4/functions.csv` (stubs and thunks
left out) and `knowledge/attempts.sqlite` (517,398 checks, 16–20 Dec).

## Where the work is

48,822 functions, 9,289,566 code bytes. Matched: 13,171 functions (**27 %**) but 246,028 bytes
(**2.6 %**). Functions alone overstate progress tenfold, more than at FNVDecomp.

| Size (B) | Functions | Matched | Open bytes | Share of open bytes |
|---|---|---|---|---|
| ≤ 16 | 11,662 | 8,652 | 29,030 | 0.3 % |
| 17–32 | 4,763 | 2,469 | 58,884 | 0.7 % |
| 33–64 | 7,083 | 1,612 | 272,968 | 3.0 % |
| 65–128 | 7,728 | 382 | 699,512 | 7.7 % |
| 129–256 | 7,532 | 45 | 1,393,412 | 15.4 % |
| 257–512 | 5,863 | 8 | 2,102,664 | 23.3 % |
| 513–1,024 | 2,856 | 2 | 2,016,714 | 22.3 % |
| > 1,024 | 1,335 | 1 | 2,470,354 | 27.3 % |

**88 % of the open bytes are in functions over 128 B**, where scripts have matched almost
nothing. The work is long functions, and a lane plan that optimises for function count would
spend its effort on 4 % of the bytes.

How the existing tools do by size (as-v1.4; bookkeeping re-checks by `progress.py`,
`refresh.py` and `integrate.py` left out):

| Size (B) | Tried | Matched | Checks per match | Compiled |
|---|---|---|---|---|
| ≤ 16 | 6,797 | 6,452 (95 %) | 3.3 | 93 % |
| 17–32 | 2,043 | 1,201 (59 %) | 8.8 | 86 % |
| 33–64 | 2,645 | 769 (29 %) | 27.7 | 73 % |
| 65–128 | 1,473 | 144 (10 %) | 89.8 | 76 % |
| 129–256 | 583 | 2 | 2,758 | 51 % |
| 257–512 | 239 | 8 | 219 | 32 % |
| > 512 | 211 | 3 | 627 | 37 % |

The local model (§ Local model in `foundation.md`): 11 of 20 on the bench, all ≤ 12 B; 0 of 37
open functions. FNVDecomp's local model ran up to 256 B; ours has not matched over 12 B.

## R1 Matching lanes

A lane is a solver class with an entry rule, a budget and an exit rule. A function is in one
lane at a time; leaving a lane through its budget sends it to the next, with every attempt
carried along (packets already show earlier attempts, C11). The claim server routes by lane
(`server/`, the platform session's solver classes: *automation*, *local*, *economical*,
*advanced*, which are the first four below).

| Lane | Takes | Budget before escalation | Built on |
|---|---|---|---|
| **Pattern** | any size, chosen by shape, never by size: tiny, structors, twins, copies, families, `member-teardown`, `inline-bases` | until the catalog has no untried strategy for it (F4) | `runner.py`, `catalog.toml`, `research_queue.py` |
| **Local AI** | open ≤ 16 B the pattern lane left, plus functions whose `same_code` lead is matched | 2 tries, 1 compile retry | `local_match.py` step, `--no-keep` |
| **Standard AI** | 17–128 B; up to 256 B when the packet has a `same_slot` or `same_code` source | 8 checks without progress (AGENTS.md), then escalate | claim server bands, tier-2 packets |
| **Advanced AI** | > 128 B without a lead, everything > 256 B, and named compiler-matching problems (the D0 `r0`/vtable scheduling, `ProcBase`'s kept store) | per function by bytes: start at 24 checks, raised only by measured yield | claim server, tier-3 local sessions |
| **Structure recovery** | not functions: classes, fields, vtables, templates, declarations named by R2 blockers | one claim per blocker key | `ctor_members.py`, `teardown.py`, `headers.py`, `include/` proposals in answers |

Why these boundaries:

- **16 B**: the pattern lane already matches 95 % here, the local model has matched nothing
  over 12 B, and what is left is 0.3 % of the open bytes. The Local AI lane follows the **owner's decision of 16 Dec: off by default, no
  further optimisation**. It exists as a lane so its budget and yield are recorded. It is
  enabled only when a model passes the bench gate (`local_match.py --bench 20`) on functions
  ≥ 17 B, and only by the owner.
- **128 B**: scripts still match 10 % at 65–128 B and almost nothing above (2 of 583 at
  129–256 B). From 129 B the open bytes are large enough to pay for a stronger model. A
  matched lead (`same_slot`, `same_code`) extends the standard lane to 256 B because the
  answer is then mostly a transcription.
- **The boundaries are configuration, not code.** They are first estimates from script
  results, not AI results. **Calibration** comes first: a standard and an advanced model on 50
  functions per size band, stratified by module and class family, with the attempts recorded.
  A boundary moves to the size where *verified bytes per token* (R3) of the cheaper lane falls
  below the next lane's. Recalculate them monthly, or when a band's measured yield changes by
  half.

**Implemented in the claim server (20 Dec, `3281f15`; `server/route.py`, `python -m server
routes`).** Routes `automation` (closest attempt ≤ 2 words differing: the permuter's work,
handed out only when asked for by name), `local` (≤ 16 B), `economical` (≤ 128 B, or ≤ 256 B
with a `same_code`/`same_slot` lead), `advanced` (the rest). A function moves up one route after
3 failed submissions. A whole (route, band) moves up when it has ≥ 20 submissions and a success
rate under 5 %. Open work by route, 20 Dec: automation 2,472 functions / 216,884 B, local 1,443 /
14,124 B, economical 14,173 / 1,110,674 B, advanced 16,093 / 7,686,168 B. `claim` with no band
hands out the best-ranked function: matched leads first, then siblings, minus failures and size.
Differences from the table above: the server's `automation` route is near misses only, not the
whole pattern lane, which stays in `runner.py` on the maintainer's machine. Its `local` route
lets *contributors* choose a local model; the owner's 16 Dec decision applies to the
maintainer's own `local_match.py` step and is unchanged. There is no structure-recovery route
yet: R2's blockers feed it. **Automation lane (20 Dec, `255ee41`):** `python -m server
automate` runs `strategies.py` and `permute.py` as contributor `automation` through the same
claims and submissions; what it fails goes on as `after_automation`. No local model.

Exit rules common to all lanes: a function given up on three times in one lane with the same
R2 classification leaves the matching lanes and becomes a blocker (R2). A function whose
boundary is disputed (`inventory.py`) is in no lane until the table is reviewed.

## R2 Shared dependency intelligence

Each failed attempt gets one class from its first compile error, or from the difference when it
compiled. The attempts store already keeps the first error line (`note`) and the words that
differ.

| Class | Read from | Seen in the store (as-v1.4 + or-v1.4) |
|---|---|---|
| Missing class definition | `incomplete type`, `has no member class`, `must be a class or namespace`, `argument list for class template … is missing` | 535 |
| Missing field | `class … has no member` | 132 |
| Incorrect declaration | `invalid redeclaration of member function` / `of type name`, `invalid storage class`, `qualified name is not allowed` | 691 |
| Unresolved dependency | `identifier … is undefined`; a callee with no declaration (`packet.calls`) | 130 |
| Compiler error (source) | the rest: syntax (`expected a …`), `label … not defined` | 488 |
| Toolchain / generator defect | `has already been defined` (generators writing the same function twice), unrecognised options | 23,158: **not a blocker**, a tool defect ([tools-defects.md](tools-defects.md)) |
| Instruction difference | compiled, `differ`: `nearmiss.py why` (register allocation, scheduling, size gap, vtable store, branch target) | 64,538 checks |
| Incorrect function boundary | the target reads registers it never set, pops without a push, runs into the next start; `inventory.py` disputes | listed by `inventory.py`, `skipped.md` |

The **blocker key** is what the error names: the class, the class and member, the declaration,
the callee's address. Failures that share a key form one blocker. A blocker's priority is the
**open bytes it holds back**: the sum of the bytes of its functions (bytes, not function
count, the same measure as progress). Ties are broken by how many lanes have hit it.

What exists and what is left:

- Exists: first error lines, `nearmiss.py group|why` (shapes and structural causes), the
  inventory audit, `skipped.md`, the server's flags and give-up reasons.
- Left: (1) the classifier, one function over `attempt.note` / `nearmiss.py why` output with
  synthetic tests, in `scripts/` (not `tools/`); (2) the grouping and ranking, written as
  `build/<v>/blockers.json`; (3) a structure-recovery claim per key: a header proposal through
  the existing answer path (`// file: include/…`, held for a person), then (4) **automatic
  re-queue**: every function under a resolved key returns to its lane with its attempt count
  kept but its budget reset. The server's repeated-compile-error report (platform session) is
  the server-side source of the same data, so there is one classifier, not two.
- **Implemented (20 Dec, `3281f15`)**: `GET /v1/blockers` and `python -m server blockers` give
  per key `{kind, entity, functions, attempts, open_functions, open_bytes, open_examples}`,
  ranked by open bytes, with the classes above taken from armcc's error numbers. Error numbers
  #302 and #403 are treated as tool defects. It reads the attempts store, so items (1) and (2)
  exist on the server side, for compile errors. **Since (20 Dec, `255ee41`):** categories
  declaration / structure / compiler configuration / instruction (the same ≤ 8 words differing
  in ≥ 3 near misses); blockers persisted, functions parked after 3 failures on one, resolved
  automatically (a member compiles or fails differently) or by `blockers --resolve`, and their
  functions requeued (4). Still left: boundary classes and a structure-recovery claim per key (3). The top
  blocker on 20 Dec is an incorrect declaration of `netapp::battle_match::ProcBase` (34
  functions, 1,428 B), the kept secondary vtable store already named in `foundation.md`.
- The tool-defect class is routed to the tools fork, never to contributors: 23,137 "already
  defined" errors are noise that would otherwise top every ranking.

## R3 Matching efficiency

Recorded per attempt, aggregated per lane, model, size band and function category (kind:
destructor, constructor, getter, virtual slot, leaf, module):

| Measure | Definition | Source |
|---|---|---|
| Attempts per verified match | checks until the first `match`, per function that matched | attempts store |
| First-attempt success | share of functions whose first check is `match` | attempts store |
| Compile success | checks that compile / checks | attempts store |
| Verified bytes per hour | bytes of newly verified functions / wall time of the attempts that led there | attempts store + server submissions |
| Verified bytes per token | the same over tokens in and out | **missing**: no token count is recorded anywhere |
| Success by model and category | matched / tried | server `submissions.model` (self-reported); attempts store has no model |
| Unsuccessful approaches | (function, strategy or model, source hash, R2 class) | attempts store `strategy`, `text`; give-up reasons |

Baseline today (scripts, as-v1.4): first check `match` for 14,281 of 20,158 functions tried,
median 1 check to a match. That is the pattern lane's figure and says nothing of AI lanes yet.

Gaps, in order:

1. **Model, lane, tokens and wall time per attempt.** `tools/attempts.py` is in the tools
   fork: add nullable `model`, `lane`, `tokens_in`, `tokens_out`, `seconds` columns there (with
   a test) under the [fork policy](tools-fork-policy.md). The server fills them from
   submissions (tokens self-reported and labelled so).
2. **Scheduling from the record.** `research_queue.py` already weighs strategies by yield. Extend
   the same weighting to lanes and models: rank a function by *expected verified bytes per
   token* = its bytes × the lane's measured success rate for its band and category ÷ the
   lane's mean tokens per attempt. Hand out the highest first.
3. **Never repeat a failure.** Before an AI attempt, the packet already lists earlier attempts.
   Add a refusal: the server rejects a submission whose source hash was already checked for that
   function (the check cache answers it for free), and a claim by a model that has already used
   its budget on that function with the same R2 class.

**Implemented server-side (20 Dec, `255ee41`; the tools fork is not edited):** submissions
carry claim time, verify seconds and reported tokens, compile attempts and work time;
`python -m server efficiency` and `/v1/stats` give bytes per hour, submission, compile attempt
and token by route, model and band, each measured, reported with coverage, or null. Gap 1's
columns in `attempts.py` remain a fork change.
4. **Effort setting by measurement**, as FNVDecomp did for reasoning effort: one calibration
   run per advanced model at two effort levels on the same 20 functions, kept by bytes per
   token, not by match count.

## R4 Learning dataset

Versioned snapshots of what verification has proven, for evaluation first and training only
later. Built locally by a script in `scripts/` from the attempts store, `src/`, the ledgers and
the server; written to `knowledge/dataset/<version>/` (git-ignored), with a manifest of hashes.

| Part | Content | Where it may go |
|---|---|---|
| Context packet | the sanitized packet (addresses, sizes, names, class, header, leads) | public-safe: already given to contributors |
| Target | the function's instructions | **verify host only**; never in a shared copy (decision 0001) |
| Verified source | the matching source and its headers | public (CC0, in `src/`) |
| Compiler configuration | compiler build and flags (`project.toml`, flag sets) | public |
| Reconstruction notes | the contributor's short work notes on a match, if they agree to share them | by consent only |
| Failures | R2 class, the correction that fixed it, the closest attempt's difference count | local |

Rules:

- **Authorised material only**: the project's own sources, attempts and notes from
  contributors who agreed. [server/TERMS.md](../../server/TERMS.md) (a draft) must say this
  before any submission is used. Nothing from FNVDecomp or other projects' data.
- **Two forms.** The *local* form includes targets and stays on the verify host. The *shareable*
  form is the public parts only, and its release needs its own maintainer decision, like 0001.
- **Evaluation sets reserved first, split by family, not by function.** A group key joins
  everything that could leak an answer: the same `same_code` cluster (`build/dupes.json`), twins
  and copies, the same class family and virtual slot, the AS/OR pair of one function. Whole
  groups go to train or evaluation. Evaluation sets: one per size band, frozen by hash, never
  used in packets as a lead (a packet that would show an evaluation function's source as
  `same_slot` leaves it out for evaluation runs).
- **Contamination check** on every snapshot: no evaluation group key appears in train.
- **Fine-tuning gate.** Look at local fine-tuning only when all three hold: (1) ≥ 2,000 verified
  matches above 16 B outside the pattern lane, so the model learns more than the generators
  already do; (2) baselines of the off-the-shelf local model and of the standard lane on the
  frozen evaluation sets (R3); (3) the owner reopens the local-model decision of 16 Dec.
  FNVDecomp trained on a few thousand matches. Of today's 4,519 matches above 16 B, nearly
  all come from generators and templates, which a model would only imitate.

## R5 Continuous integration and regression

What exists: `progress.yml` (on push and PRs, game-free: ledgers, header policy, report),
`pages.yml`, the nightly `server integrate --commit --push` on the verify host
(`server/nightly.cmd`), and `remote_verify.py` for a branch.

Left:

1. **Nightly regression on the verify host**, after the integration run: recheck every source in
   `src/` against the current `include/` and `config/` in AS and OR, through the check cache,
   so unchanged text costs nothing. Any ledger row lost fails the run and names the header or
   config change that caused it (the commit range since the last good run). It writes nothing
   to `src/` and only reports.
2. **Waiting candidates stay valid.** Verified but not yet integrated submissions (`done`,
   `held`) are rechecked by the same run; one that no longer matches goes back to its lane with
   its R2 class, and its contributor's credit is kept as long as the match was real when made.
3. **Header changes are gated.** A PR touching `include/` lists the sources that include the
   changed headers. The verify host rechecks them before merge (`remote_verify.py` on the
   branch), so a header fix for one blocker cannot break other functions.
4. **Scheduled game-free CI.** A weekly `schedule:` trigger on `progress.yml` catches drift in
   the pinned tools and Python on GitHub's side.
5. The check cache's `judge_stamp` makes a `match.py` change a full rebuild (about 15 min):
   schedule those runs, never in the nightly window.

## R6 Public reporting

Extend the existing site (`site/`, `scripts/site.py`, `pages.yml`, `history.json`). The claim
server's `GET /v1/scoreboard` and the richer `GET /v1/stats` (platform session, which also
owns `site/`) are the data. No new site and no copy of FNVDecomp's pages.

| View | Shows | Source |
|---|---|---|
| Progress (first) | **verified bytes** over time, then functions; both versions | `history.json` (exists) |
| By size band | open/matched bytes per band, the table above, live | `report.json`, `functions.csv` |
| Lanes | functions and bytes in each lane, matched per lane per day, budgets spent | server routing, attempts store |
| Contributors | verified bytes and functions per login, opt-in; tier | server `users`, `done` |
| Models | matches, bytes and success rate per model and band, labelled "self-reported" | server `submissions` |
| Blockers | the top R2 keys by open bytes held back: class or declaration name and counts, never code | `blockers.json` (R2) |
| Efficiency | attempts per match, compile rate, bytes per hour and (once recorded) per token, by lane | R3 |

**Implemented (20 Dec, `3281f15`):** `GET /v1/stats` (no key, cached 60 s) holds the
scoreboard plus `by_model` (self-reported), `by_route`, `open_by_route`, `recent`,
`integration`, `blockers` (top 15) and `service` health. The site shows it, and
`submissions` now records each one's route and band. The fields are listed in
[server/PLATFORM.md](../../server/PLATFORM.md). The efficiency view, blocker categories, parked
and requeued functions are on the Live page too (20 Dec, `255ee41`).

Everything published is counts, names and addresses. No instructions, no sources that are not
already in `src/`, and no reconstruction notes without consent.

## Public launch

Public serving is **off**, and the code keeps it off: `serve` on anything but loopback exits
unless it is given `--public` and `--worker`, without `--no-sandbox` or `--no-verify`, *and*
`build/server/security.json` holds a passing `security-check` of the running code (same code
hash), less than 7 days old (`server/security.py`; tested in `server.test_platform`).

Two boundaries: the restricted-token sandbox, with `sandbox protect` on `orig/`, `knowledge/`,
`build/`, `toolchain/`, `probes/` (`sandbox audit`: 0 readable; exact undo), and the compiler
worker in Windows Sandbox, with no host drive or network ([compiler-worker.md](compiler-worker.md)).
`security-check --simulate` on 20 Dec (code `48a7eb88fd0e352e`): 68 of 71 requirements met, among them every sandbox and worker
isolation row (host files, mappings, links, network, deadlines, a fresh sandbox per job) and
every simulated contributor (limits, include tricks, runaway compile, slow client, no game
bytes or disassembly in any answer). **Failing**, each one a launch requirement:

| Requirement | State | Who |
|---|---|---|
| The worker tested by someone other than its author | no `build/server/worker-review.txt` naming worker code `710fc8b4a3fccb67` | an independent tester (owner's request) |
| Contributor terms final | `TERMS_VERSION` is `draft-2026-12-20`; [TERMS.md](../../server/TERMS.md) is a draft | maintainer |
| Joining through GitHub | `ORAS_GITHUB_CLIENT_ID` not set; the device flow is tested only against a stand-in | maintainer: a GitHub OAuth app with device flow |

Outside the check, also before launch:

- **TLS**: a reverse proxy (`serve --trust-proxy`); the address to `site.py --server` for the Live page.
- **One real GitHub sign-in** end to end, and one external contributor's practice match through
  verification and nightly integration.
- **Load through one worker**: only one Windows Sandbox runs at a time.
- Game dumps elsewhere on the drive stay readable to the restricted token (no drive-wide deny,
  owner's ruling): the worker is the boundary for them.
- **Omega Ruby** is checked at integration only, not on submit: accepted as is, or added.
- The maintainer's decision, recorded in [decisions/](../decisions/).

## Stages

Each stage builds on recorded data from the one before. Nothing below needs a new
infrastructure component: every item extends `scripts/`, `server/`, the tools fork or `site/`.

| Stage | What | Done when | Owner |
|---|---|---|---|
| 0 | R3 columns in `attempts.py` (fork); server fills model, lane, tokens | a submission's attempt row carries them | tools fork, platform session: server side **done** (`255ee41`); fork columns left |
| 1 | R1 lanes as server routing with the boundaries above as config | every open function has a lane; `list_bands` shows lanes | **done** (`3281f15`, `255ee41`); `list_bands` does not show routes yet |
| 2 | R2 classifier, `blockers.json`, re-queue on resolution | the top 20 keys listed with bytes held back; one resolved and its functions re-queued | **done in the server** (`255ee41`); boundary classes and structure-recovery claims left |
| 3 | Calibration run (R1) and first efficiency report (R3) | boundaries confirmed or moved, with the numbers here | maintainer's sessions |
| 4 | R5 nightly regression and header gate | one nightly run green; a deliberate header break caught | verify host |
| 5 | R6 views on the site | the views above live; bytes first | **done** (`3281f15`, `255ee41`); live numbers wait for a public server address |
| 5a | Public access | every requirement under [Public launch](#public-launch) met; maintainer decides | sandbox, guard, limits, simulation, serve gate (`255ee41`), `sandbox protect` (`b7a211c`) and the isolated worker (`d4cd5d0`) **done**; independent worker test, terms, GitHub app and TLS left; **public stays off** |
| 6 | R4 dataset snapshot v1 and frozen evaluation sets | manifest, contamination check clean | scripts |
| 7 | Fine-tuning investigation | only when the R4 gate holds | owner's decision |
