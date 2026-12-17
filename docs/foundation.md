# Foundation roadmap and completion checklist

The one place a session starts from. It records what the automation and learning foundation
is meant to do, what exists, where it is, what state it is in, and what to do next. Update
the checklist when a state changes; do not re-audit what is recorded here.

States: **operational** (runs in the documented workflow and is validated), **tested** (has
tests, not yet in the workflow), **implemented** (code exists, unvalidated), **archived**
(kept, not integrated), **blocked** (waits on a named dependency), **deferred** (left out on
purpose), **missing**.

Last checked: 16 Dec 2026, evening. `master`: PRs #15 (foundation round) and #16 (49 template
destructors) merged; PR #17 moves the tools pin to `ea5a403` (fork PR #9, `honest.py` include
paths) with the settled derive. AS 14,459 / OR 14,455 of 48,561 functions; 0 rows lost in either
ledger. No integration branch is open: every remote branch but `progress-history` (CI's data)
has no commit missing from `master`. Commands for the maintainer, no AI session needed:
[commands.md](commands.md). Discretionary matching is paused; `match/cycle24-gflnet-threads`
(local) is kept as it is and verifies 11 MATCH against `master` (`remote_verify.py`).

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
| C3 | Candidate generation and prioritization | `scripts/research_queue.py` (every open function ranked by named reasons, with its next step and tier; claims), `scripts/scan.py` (one per code shape), `scripts/batches` + `families.py`/`batches.py` ranking ([findings/class-backlog.md](findings/class-backlog.md)) | operational (F4) |
| C4 | Automatic matching from patterns | `tools/tiny.py`, `structors.py`, `twins.py`, `copies.py`; `scripts/getters.py`, `forwarders.py`, `families.py`, `retarget.py`, `gen3.py` | operational (`refresh.py` runs the tools/ ones; scripts by hand or as runner steps) |
| C5 | Propagation of verified matches | `twins.py --apply`, `copies.py --apply` (in `refresh.py` ALWAYS), `families.py`, `retarget.py`, cross-version via `config/or-v1.4/map.csv` + `report.py record --version` | operational |
| C6 | Compiler experiments | `tools/local/permute.py` (bounded random edits; `--resume` from the closest attempt), `tools/local/ccsweep.py` (compiler builds) | operational for permute (runner step, results recorded); ccsweep implemented |
| C7 | Verification | `tools/match.py` + `build/<v>/check_cache.sqlite` (identical text is never compiled twice), `honest.py`, `scripts/report.py record`, CI `Progress` (now with the header check)/`Contributor Pages` | operational |
| C8 | Compiler-idiom and strategy knowledge | `scripts/catalog.toml` (every generator, template, idiom and escalation: tier, where it applies, how to run it, how its outcomes are found, evidence), `scripts/strategies.py` (`list` with each one's record, `try` the templates); prose in [findings/compiler-idioms.md](findings/compiler-idioms.md), `docs/tricks.md` | operational (F3) |
| C9 | Matching-outcome retention (successes and failures) | `tools/attempts.py`: every compiled check from any tool, per function: tool, strategy, result, words differing, the source by hash, and for a compile error its first line with local paths removed; `knowledge/` (local, git-ignored) | operational |
| C10 | Research queue with claims | ORAS: `scripts/research_queue.py` with leases in the attempts store (`attempts.claim`), eonRS `research.py`'s lease design, not its code; claims for whole lanes as files in [claims/](claims/). eonRS: `tools/game_knowledge/research.py` (leased sqlite queue, dossiers, gatekeeper) | operational in both, separately |
| C11 | AI escalation packets | `tools/local/packets.py`: sanitized by default (`--local` for the game's code, this machine only); per function its tier, the family's matched sources in the same slot, the class's header, destructor slots named, earlier attempts with the compiler's note and the closest source; `--class`/`--family` with a slot overview | operational |
| C12 | Unattended local model matching | `scripts/local_match.py` (Ollama, CSV log); `runner.py run --local-model <model>`: an opt-in last step, `--no-keep` (build-only), on the open functions every script tried | opt-in and off by default (owner, 16 Dec: no further optimisation); measured: 11 of 20 on the bench (all ≤ 12 B), 0 of 37 on open functions (§ Local model) |
| C13 | Resumable unattended batches | `scripts/runner.py run`: journaled steps, resumes by name; build-only by default (strategies from the queue, permutation of near misses, tier-2 packets; `--apply` adds the generators that write `src/`); bounded; ends with the matches waiting for review. `runner.py status`: each run's steps (done, failed, interrupted, with the resume command), what waits for review, imported answers, and the open functions every script has tried (`needs-local-ai.txt`) | operational (validated: F5); `status` tested on the real store |
| C20 | Review into `src/` | `scripts/integrate.py plan|apply` on a `matches.txt` or a runner's `waiting.txt`: one file per class, D1/D0 under one definition, `t_<address>` member types named by their destructor's class when the source still matches, each file rechecked in place in both versions and removed again if not; never writes over a file; 6 synthetic tests | operational (76 integrated, 16 Dec) |
| C14 | Bytecode (AMX) discovery, structure recovery | eonRS Discovery Cycles 1–11: private archive `E:/Projects/docs/research/bytecode-archive` (patches on eonRS `467abdc`); `recover.sh` there rebuilds it without touching the eonRS repository | recovered and reproducible (16 Dec, § AMX); landing in eonRS needs its owner's approval |
| C15 | Evidence-backed knowledge store, reviewed-definition loop | eonRS `game_knowledge` (`service.py`, `records/`, `auto_verify.py` clone propagation) | operational in eonRS; ORAS feeds only address-level native facts |
| C16 | Runtime-assisted discovery | eonRS surface diagnostics, Bug Lab battle observations, `observation.py` wire contract (reads no guest memory) | deferred: no function-execution trace exists (F7) |
| C17 | Function-inventory audit | `scripts/inventory.py`: the candidate lists merged by address with corroboration (Ghidra's independent analysis, `tailstarts.py`, `unreached.py`, the walk of each entry), proposals in `extra_starts`/`excluded_starts` form, with candidate lists retained in the private research archive; [findings/function-boundaries.md](findings/function-boundaries.md) | operational, read-only (F6); applying proposals is a reviewed table change |
| C18 | Remote/local split: remote agents work from the repository, synthetic fixtures, sanitized packets and verification results; the game, compilation against it, matching and gameplay instrumentation stay local | game-free: `tools/` tests (synthetic, 138), `scripts/` tests (65), CI, `headers_policy.py check`, sanitized packets, result files, `tasks/tasks.csv`. Local only: `orig/`, `build/`, Ghidra projects, `--local` packets, `knowledge/` | operational; a branch verified by `remote_verify.py` (F8) |
| C19 | Verification exchange | `scripts/runner.py verify` (game-free result file: status, words differing, size, source hash, tools commit, a compile error's note) and `import` (an untrusted answer's `// file:` source and header blocks into `build/runner/imports/<name>/`; proposed headers in its `_include/`, searched before `include/` for that check only; `accept.patch` for review) | operational (browser round trip, 4 rounds: F8) |

## Checklist, in dependency order

- [x] **F1 Reproducible regeneration** (merged, PR #7)
  - [x] Cause: `headers.py` deleted generated headers that sources still include (legacy `Unk_*_vtable_*` aliases), so `structors.py` dropped 18 recorded matches. Fixed, 7 tests.
  - [x] A second defect: `tiny.py` yields to `structors.py`, but structors counted tiny's files as another owner, so a destructor both matched was dropped and rewritten on alternate runs. Fixed, 2 tests; structors then took 34 more.
  - [x] Line endings: `.gitattributes` `* text=auto eol=lf`.
  - [x] Reconciliation (`f7b4341`): 0 rows lost in either ledger, 162 added (generated), 91 symbols re-spelled to canonical RTTI names, 3,960 re-keyed. Passes 5 and 6 identical; a derive on the final tree: 0 tracked changes, 0 untracked files.
  - [x] Generated headers: 2,873 never committed. The 128 tracked sources reach are tracked; the 2,745 others are named one by one in `include/.gitignore`. `scripts/headers_policy.py` `write` after a derive; `check` in CI.
  - [x] Tools fork `master`: `lovinitvernon/matching-decomp-tools#7` merged (`19b83a1`); the pin `aca590e` followed in #8 (`3a0d91b`). Verified on GitHub, 16 Dec.
- [x] **F2 Matching-outcome store** (operational)
  - [x] `tools/attempts.py`, written by every `match.py` check path; `knowledge/` git-ignored.
  - [x] Packets show earlier attempts (identical text grouped), the compiler's note for one that did not compile, and the closest source cut to its own function.
  - [x] `permute.py --resume` starts from `attempts.best`; validated in an interrupted run (F5).
  - [x] Dedup of identical candidates: the check cache already returns a text checked before without compiling it, for every tool; `attempts.tried` is there for a generator that wants to skip even the lookup. No generator change needed.
  - [x] Each tool's checks under its own name: `refresh.py` set no name of its own, and the derive commands set `MATCH_TOOL=refresh.py`, so 165,000 recorded checks credit `refresh.py`, not tiny/structors/twins. `refresh.py` now names each step (tools `719ae7d`). The catalog credits the older matches by the files each generator writes (tiny 7,985, twins 457, structors 129). A derive served from the cache records nothing new; per-tool records start with the next compile.
- [x] **F3 Idiom and strategy catalog** (`scripts/catalog.toml`, 18 entries: 8 generators, 2 templates, 6 idioms, 2 escalations; 9 tests)
  - [x] `scripts/strategies.py list`: each entry's checks, functions tried and matched (attempts store) and matches kept in its files (report.json).
  - [x] First template from the browser round trip, `family-destructor`: where the family's matched functions in a slot are D1/D0 (from their symbols, or from the table's two `~Class` slots), write the base and class with virtual destructors, plain and with a destructible member (`Unk_DestructibleMember.h`, Cycle 19), and check both.
  - [x] Validated on existing unresolved candidates, no AI: 797 open functions it applies to, 1,594 checks, **6 matches** (`0x003EB5A8`, `0x003B8314`, `0x004291F0`, `DllPokeList:0x000037E8`, `0x0000BFF4`, `0x0000D468`; `honest.py` clean), all in `build/` waiting for review. A rerun took seconds (check cache). 530 more seemed within 2 words (below: they were not). `gfl::base::Thread`'s destructors do real work (up to 124 B): left to escalation, as they should be.
  - [x] **The 530 "two-word" misses: one cause, a scoring artefact over it** (`scripts/nearmiss.py`, 16 Dec). `match.py` counts a wrong size as one word however large the gap, and the template writes `~X() {}`, one word (`b Base::~Base`). 529 of the 530 game destructors are 4 to 22 words that destroy members: 333 store their own vtable, 281 test a pointer before deleting it, 152 delete through a virtual call, 76 are deleting destructors with the teardown inlined. The rest are table defects (`0x003E9324`, two fragments, one non-destructor named `~`). So no template variant over `~X() {}` closes them, and the earlier count was misleading.
    - Fixed where it misled: `attempts.distance()` counts each word of a size gap past the first (tools, 1 test); `best()` and `open_functions()` use it, so the queue, runner and packets do. The queue's permute step fell from 1,200 functions to 239; the store has 429 open functions truly within 2 words (2,113 before).
    - `nearmiss.py group|show|why`: recompiles each function's closest attempt and groups by the game's function shape (mnemonics only, in `build/`), with callees' classes and the import a stub fills; `why` names structural causes. Reusable for any strategy (`--strategy`, `--tool`).
    - Representatives tested, the cross-family shape (11 families: D0 stores its vtable, calls one function on `this`, deletes): 8 source models on 3 functions, 24 checks, none matched; recorded as `teardown-call` (catalog, tier 2) with what each model gave. Open: the game keeps the vtable in `r1` and `this` in `r0`.
    - A shared helper found on the way: `0x002FF2F8`, one `b _ZdlPv` (below: validated as `operator delete[]`, now bound).
  - [x] **`member-teardown`, a tier-1 template** (16 Dec). `scripts/teardown.py` reads a destructor into a plan (own vtable stores, member objects by their destructors' addresses, owned pointers deleted through slot 1 or freed, fields cleared, base call, deleting tail), addresses and offsets only; anything it cannot read stops it, so no source is written from half a function. It reads 237 of the 530. `strategies.py`'s template writes the class with each field at its offset: `t_<address> m_<off>;` (a member type known by its destructor, which `match.py` resolves by the address in its name), `Unk_Owned*` with `delete`, `delete` or the free function on a pointer, `= 0`, and the RTTI base, out of line or inline. 4 synthetic tests.
    - Developed on representatives, each round on the whole group: round 1 matched 20 of the 530; the closest misses (`0x00349000`, `DllField:0x0000A058`, 1 word: a branch target) showed the null test also skips the clear, GFL_SAFE_DELETE's `if (p) { delete p; p = 0; }`; round 2 with that variant: **57 of the 530**.
    - Bounded propagation, every open destructor up to 256 B (1,978): **76 matched** (74 member-teardown, 2 family-destructor) in 2 min 4 s, no AI; `honest.py` clean on all 76.
    - **Integrated (16 Dec, PR #13, `f55881a`)** by `scripts/integrate.py`: 69 files, 7 D1/D0 pairs sharing a definition, 2 member types named (`nn::nex::Message`, `nn::nex::Key`); all MATCH in place in AS and OR; ledgers 76 added, 0 lost, 0 re-keyed in both; +4,188 B.
    - What it does not do yet: secondary bases (a second vtable store, e.g. `netapp::battle_match::ProcBase`, 27 near misses), loops over arrays, calls it cannot attribute (293 of the 530 unread, reasons listed by `teardown.py cover`), and the member *types* from the constructor (a member's class from the constructor's calls at the same offset, `ctors.csv`): the next step, which would also name `t_<address>` types by their classes.
    - A recurring open difference, now on two shapes: deleting destructors (D0) whose teardown is inline keep `this` in `r0` and load the vtable early in the game, never in ours. Tried: 9 source models, the destructor in the class body included (`teardown-call` in the catalog). Escalation material: it needs an idea, not more variants.
  - [x] **`0x002FF2F8` validated as `operator delete[]` (`_ZdaPv`); bound (16 Dec, `b5d82b5`).** Independent evidence, not its behaviour alone: (1) armcc compiles `delete[] p` of a trivial type to a call of `_ZdaPv`; three already-matched destructors (`0x0035048C`, `0x0044E2AC`, `0x0044E0CC`) rewritten with `delete[]` are `MATCH?` unbound, `MATCH` with `_ZdaPv` at `0x002FF2F8`, `DIFFER` with it at operator delete (in-process binding, `config/` untouched; `build/probes/zdapv/judge.py`). (2) The allocation side: per class and field offset, a field its constructor fills from `0x00123574` is freed with `0x002FF2F8` in 16 of 19 pairings; fields from the twin allocator `0x001235A8` (identical body) are freed with plain `delete`. So `0x00123574`/`0x001235A8` are `new[]`/`new` with a heap, and `0x002FF2F8` is `delete[]`. The 3 exceptions are one class (`netapp::battle_match::NetSystem`) freeing array memory with a null-tested plain `delete`, a source-level mismatch, not a contradiction. Applied: `_ZdaPv = code.bin:0x002FF2F8` and the 32 module veneers, read from the CROs' `static.crs` imports in both versions (the same reading reproduces all 112 bound `_ZdlPv` veneers); a module check (`DllSangoZukan:0x00028530` with `delete[]`) is MATCH with it and `MATCH?` without; a full re-record leaves both ledgers byte-identical. `member-teardown` now writes `delete[] m_X;` for it (1 test). Open: the heap `new`s need their own names (`_ZnwjPN3gfl4heap8HeapBaseE`-style, the parameter type unverified) before they are bound.
  - [x] **Secondary bases and inline base destructors: `inline-bases`, a tier-1 template** (16 Dec). Plans now carry each vtable's address (`("vptr", off, vtable)`); a base's vtable stored after the class's own starts that base's inline teardown. The template writes the chain from `classes.csv`'s bases and offsets: an out-of-line base padded to the secondary bases, each inline base with its share in `virtual ~B() { ... }`, each secondary base as an interface, calls on `this` as methods (`sub_<address>()`, a guess). 3 synthetic tests.
    - A reader defect fixed on the way: after a member's destructor, `r0` is the member (destructors return their `this`), not `this`; plans read `this+off` chains as negative offsets and declined them. 199 of the 1,978 open destructors' plans changed; none of the 76 integrated ones depended on it.
    - Propagation over the 1,978 open destructors up to 256 B (3 min 54 s, no AI): **49 matched**, all in `build/as-v1.4/strategies/ib2/` (`ib2_matches.txt`): 44 by `member-teardown` on the corrected plans (inline-base 31, plain 13), 5 by `inline-bases` (`0x00224A80`, `0x0049E810`, `0x0049E84C`, `0x004A5948`, `0x004A5984`); `honest.py` 0 of 49; `integrate.py plan`: 45 files. **Integrated (16 Dec, PR #16, `297ba29`)**: 45 files, all MATCH in place in AS and OR; ledgers 49 added, 0 lost, 0 re-keyed in both (AS 14,459, OR 14,455); +2,036 B; `honest.py` 0 of 8,686, header policy 0 problems; `remote_verify.py` on the branch: 49 MATCH.
    - Open: the 27 `netapp::battle_match::proc::*` destructors (`ProcBase` with `BattleMatchUIListener` at +0x54). The game keeps the class's own secondary vtable store at +0x54 before `ProcBase`'s inline member destruction; ours drops it (7 words). Tried: the interface with no destructor, a virtual inline one, a non-virtual inline one, an out-of-line virtual one (a call appears). Escalation material, with the D0 scheduling difference.
  - [x] **Member types from constructors (P1)**: `scripts/ctor_members.py` reads each class's constructors for calls on `this+off` to another class's constructor (`ctors.csv`, import stubs resolved through `static.crs`) and joins them with the destructor plans at the same offset. 510 members typed in 207 classes; 35 meet a destructor plan: the destructor's own class agrees in 25, differs in 2 (a base's constructor called for a template member; a temporary), unnamed 8. Binding proposals: 0 (the one candidate, `0x00361208` for `app::util::Heap`, is a cleanup its owners call before the real destructor `0x003612C4`; the rule now refuses a class with a known destructor). `ctors.csv`'s `ctor` kind is not reliable for classes whose destructor is inlined into subclasses (`ProcBase` has 96 "ctor" rows, nearly all subclass destructors). 4 synthetic tests.
  - [ ] The idioms (tier 2) as templates where a selector can find their shape without the game's code.
- [x] **F4 Research queue** (`scripts/research_queue.py`; tools `attempts.claim`; 2 + 2 tests)
  - [x] Every open function up to 128 B ranked by named reasons (near miss, untried strategy, matched sibling, size, attempts without progress), each with its next step: of 10,576, permute 1,200, strategy 408, packet (tier 2) 1,085, local (tier 3) 7,883 (16 Dec, before the strategy run).
  - [x] Claims are leases in the attempts store: one holder, renewal, expiry, release. No second database.
  - [x] The runner takes its strategy and packet lists from the queue; a strategy already tried at a function is not offered again (the val4 run: "nothing in the queue for it" after val3 tried all 797).
  - [x] Strategy selection from the record (16 Dec): each untried strategy is weighed by its yield in the attempts store (functions matched / tried, a prior of 1 in 10), so proven ones come first; a strategy still always ranks above a packet (scripts before AI). Today: `member-teardown` 74 of 315 (23 %), `family-destructor` 8 of 3,028. 2 tests.
  - [x] Inventory items and families as tasks: `scripts/tasks.py` (16 Dec) writes `tasks/tasks.csv`: 179 family tasks, 200 function tasks, 2 inventory review tasks; claims in the file become attempts-store leases (`sync`), so there is still one claim store. 3 synthetic tests.
- [x] **F5 Unattended batch runner** (operational)
  - [x] `scripts/runner.py run`: journal in `build/<v>/runner/<name>/`, finished steps skipped on a rerun.
  - [x] First unattended runs (15 Dec, a plan that writes only to `build/`: verify imports, `permute --resume` on near misses, tier-2 packets). `val1`: 8 near misses (≤ 1 word), one reached MATCH (`DllBattle:0x0007F5AC`, in `build/`, waiting for review). `val2`: stopped mid-permutation (process tree killed); the rerun skipped the finished step, permuted 16 near misses from their closest attempts (75 s) and wrote 40 tier-2 functions as packets; a third run skipped everything.
  - [x] A match found in `build/` leaves the open queue (it is matched in the store), so the runner lists what it found and is not in `src/` (`waiting.txt`), for review. Defects found by the runs, fixed: a tier with no function was an error; packet lists had no cap.
  - [x] Build-only by default: the generators that write `src/` run only with `--apply`. Known strategies run before anything is packed for an AI. `val4` (16 Dec): strategies skipped (all tried), 50 near misses permuted (121 s, none closer), 40 tier-2 functions packed (26 s).
  - [x] `local_match.py` as a step: `--local-model <model>`, opt-in and last, with `--no-keep` (build-only); its matches are listed as waiting like any step's (§ Local model).
  - [ ] `families.py`, `retarget.py`, `gen3.py` as steps: **deferred** — each writes straight to `src/` (`gen3.py` keeps MATCH in `src/`; `families.py`/`retarget.py` regenerate shared sources) and has no build-only mode; adding one is matching-tool work, resumed with matching.
- [x] **F6 Inventory dedup** (`scripts/inventory.py`, 16 Dec; 2 tests): the lists recomputed on today's table and merged by address. Sources: Ghidra's independent analysis (the 15 Dec snapshot, 15,668 functions, exported with `ghidra_server.py table` from a copy) 373 starts it has and the table lacks, 582 table starts inside a Ghidra function's contiguous body, 3 mode disagreements; `tailstarts.py` 455, `unreached.py` 510 (475/530 before the 93 starts); the walk: 564 entries with no exit before the next start, 135 reading a pool word past it. **2,293 locations** from 2,778 entries: missing start with 2 sources 186 (Ghidra + tailstarts 102, Ghidra + unreached 84), false entry with 2 sources 142 (inside + runs past 97, inside + pool past 45), disputed 156 (a rule proposes a start Ghidra runs through), one source 1,809; 66 touch a matched function. Proposals for the 2-source, uncontested, unmatched ones: `build/as-v1.4/inventory/proposed_{extra,excluded}_starts.txt`. The archived 358 mode / 296 inside counts were not reproduced (3 / 582 on contiguous bodies): they were counted another way; the table and its method replace them.
  - [ ] Apply the 2-source proposals: each read in the game for `functable.py`'s evidence line, then `functable.py --update` on its own branch with both ledgers unchanged (a table change: maintainer). New evidence (round 4): `0x003E9324` (`field::EventBattleReturn` slot 0) is a 4-byte tail call; the table's 16-byte entry also holds the next function, a 12-byte setter at `0x003E9328`.
- [ ] **F7 Runtime evidence import**: blocked on an eonRS function/call trace (eonRS has surface diagnostics and battle observations, no function-execution trace); nothing is defined before eonRS can produce one.
- [ ] **F8 Remote/local collaboration**
  - [x] Sanitized packets by default; `--local` for the game's code, this machine only; `--decompiler`/`--m2c` need it. Each packet is checked for instructions and fenced C before it is written.
  - [x] Verification exchange: `scripts/runner.py verify` and `import`; the import treats the answer as untrusted (paths, `--name`, includes outside the headers, sizes).
  - [x] **First browser round trip (Gemini, signed out, 15 Dec)**, 3 `GameEvent`-family functions, tier 2. Round 1: all 3 re-declared their class and did not compile; the packet named the header without showing it. Fixed: packets show the header once and the contract says to include it; attempts keep the compiler's error, which the next packet shows. Round 2, from that packet: all 3 compile, 1–2 words differ each. The family's matched functions in those slots are destructors (D1), which the header's `vfN` name hid; packets now say so, with the D1 symbol. Answers in `build/runner/answers/`, results in `build/as-v1.4/runner/imports/`.
  - [x] Header proposals in an answer (`// file: include/...h`): kept in the import's `_include/`, searched before `include/` for that import's sources only (the check cache keys on it), listed in the result file, and shown with the sources in `accept.patch`. Never written to `include/`. 5 tests.
  - [x] Rounds 3 and 4 (16 Dec, the same chat). Round 3: Gemini proposed both class headers with `virtual ~X()`: all compile with them, 2 words differ each, because the base `GameEvent.h` still declares `vf0`. The packet had cut the matched sibling's source to its function and hidden its `virtual ~GameEvent();`; packets now show a short single-function source whole, and the destructor hint names the base. Round 4: Gemini proposed `GameEvent.h` too; `0x003E9324` then differs only by the table size above. Its `GameEvent.h` drops the real header's other members: `accept.patch` shows it, which is why a person reviews. `0x003E0650` destroys a member at `+0x5B0` (tier 3).
  - [x] Research packets: `--class`/`--family` with the slot overview and a request for findings, each with the functions it rests on. Findings come back as text and are reviewed by a local session before they go into `docs/findings/`.
  - [x] Each function's tier is in the packet; `--tier 2` keeps only what a browser AI can take.
  - [x] A remote agent's branch verified end to end: `scripts/remote_verify.py <ref>` reads the branch's changed sources and headers from git (no checkout), imports them as an untrusted answer and writes a game-free `summary.md`; `--comment <PR>` posts it. Validated on `match/cycle24-gflnet-threads` (11 functions, header proposals for 4 classes): **all 11 were `hack`** — a tools defect: `honest.py` counted the import's `-I <proposals>` as a non-default flag. Fixed on the tools topic branch `fix/honest-include-paths` (`24b9fe3`, 3 tests, 138 pass); with it, **11 MATCH**. Merged as fork PR #9 (`ea5a403`) and pinned (PR #17); at the pin the same branch verifies **11 MATCH** against `master`. `--comment <PR>` posts the summary with `gh` (installed and signed in, 16 Dec).
  - [ ] Patches from outside (a unified diff for `tools/` or `scripts/`): applied on a topic branch with `git apply --check` first; its synthetic tests must pass before review. No new tool needed.
  - [x] Research tasks as files in the repository: `tasks/tasks.csv` (F4, `scripts/tasks.py`).
  - [x] Remote tool development: tool changes come with synthetic tests that run without `orig/` (135 tools, 39 scripts); CI runs the header-policy tests.

## Owner's priorities (16 Dec 2026), mapped to this checklist

| # | Priority | State | Where / what is left |
|---|---|---|---|
| P1 | Constructor-derived structure and member recovery | operational (read-only) | `ctor_members.py`: members typed by constructors, joined with destructor plans; secondary bases and inline base destructors in `teardown.py` + `inline-bases`. Left: `Unk_Owned*`/`void*` fields typed by the `new` that fills them; the `ProcBase` secondary-store difference |
| P2 | More reusable matching strategies from verified evidence | ongoing | `member-teardown` (tier 1, 74 kept) is the model: a reader of the game's shape into a plan, a writer from the plan, checked on representatives, then propagated. Next candidates: tier-2 idioms as templates (F3), the D0 scheduling difference (escalation) |
| P3 | Strategy selection from recorded outcomes | operational | F4: yield-weighted (`research_queue.py`) |
| P4 | Persistent compiler and game knowledge | operational for compiler outcomes | attempts store, catalog, check cache, `symbols.txt` bindings; game knowledge stays address-level here and in eonRS (P6) |
| P5 | AMX semantic discovery, reviewed-definition feedback, automatic reanalysis | recovered, not landed | § AMX: the archive rebuilds and tests; landing needs a port (dependencies below) |
| P6 | Integration boundary eonRS ↔ ORAS Decomp | documented | § AMX, "Boundary" |
| P7 | Owner workflow without an AI session | operational | `docs/commands.md` § The owner's loop: `runner.py run/status/import`, `integrate.py plan/apply` |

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

## Local model (assessed 16 Dec 2026)

`scripts/local_match.py` asks a local Ollama model for a source, checks it with `match.py`, and
retries once with the compiler's answer. What it needed to run unattended, and what changed:

- It copied every MATCH into `src/` itself: in the runner it now always runs with `--no-keep`, so
  its matches stay in `build/local/` and are listed as waiting, like every other step's.
- Its default model, `qwen2.5-coder:14b-instruct-q4_K_M`, is not installed here; `qwen3-coder:30b` is.
  The runner takes the model by name (`--local-model`), so nothing depends on the default.
- Its prompts hold the target's assembly. That stays on this machine (Ollama on `localhost`); the
  step is local-only by design and never part of a sanitized export.
- Its checks are recorded in the attempts store under the step's name (`runner.py local-model`),
  so the queue and packets see what it tried.

**Measured (16 Dec), `qwen3-coder:30b` (Q4_K_M), RTX 3060 12 GB, Ryzen 7 3700X, 48 GB RAM:**

| | |
|---|---|
| Open functions (runner `lm1`, the 2 closest every script had tried) | 0 of 2: `DllBattle:0x0002E12C` (12 B) 3 words differ, `DllBattle:0x0007EBD4` (36 B) 6 of 8; 371 s for the step |
| Earlier open runs (`build/local/results.json`, `qwen2.5-coder:14b`) | 0 of 35 (32 DIFFER, 3 did not compile) |
| `--bench 20` (already matched functions spread over `src/`; writes only to `build/local/bench/`) | **11 of 20**, every one ≤ 12 B (4–12 B getters and setters, 1 try each); **0 of 9** at 16–136 B (2–3 tries each); `honest.py` clean on the 11 |
| Time | the first reply after a cold start 301 s (loading the model); then 6–8 s a matching reply, 21–139 s a miss with its retries; bench 546 s in all |
| Memory | 18.3 GiB loaded: 9.9 GiB on the GPU (11.8 of 12 GB in use), the rest in system RAM (`llama-server` 9.4 GB resident, 19.7 GB committed); context 8,192 |

What this says: the model writes the shapes `tiny.py`, `twins.py` and `getters.py` already match
without it; above 12 bytes it has matched nothing, here or before. The bench is an upper bound:
its targets are matched, so twins of them in `src/` can reach the prompt as neighbours. The open
functions the step is given are, by construction, the ones every script failed on, where the
measured yield is 0 of 37. Its outputs also transcribe registers into locals (`u32 r0 = ...`, set
and never used), which `honest.py` refuses even on a MATCH, and once wrote a `goto`.

So it stays **optional and bounded**: never in the default plan, only with `--local-model`; at
most `--local-most` (10) functions, `--tries` 1–2, one compile retry, 600 s per reply (worst case
about 10 × 3 × 600 s; measured runs end far sooner); `--no-keep`, so a match waits for review like
any other. **Decision (owner, 16 Dec): off by default, no further optimisation.** The evidence
is kept, local only: `build/local/bench-qwen3-coder_30b.json`, `build/local/bench/`,
`build/local/results.json`, `build/as-v1.4/runner/lm1/`. Worth running only after a template or rule change leaves new small leftovers, or on a
better model; the bench (`python -I scripts/local_match.py --bench 20 --model <m>`) is the test
for a new model before it is used.

Note: a run's `waiting.txt` lists every match recorded while it ran, including other tools'
(the `lm1` run listed the 9 remote-verification matches made at the same time).

## AMX research: recovered (16 Dec 2026)

The archive's 235 files pass their checksums. `recover.sh` exports eonRS `467abdc`'s `docs/`
and `tools/` with `git archive` (the eonRS repository is only read), applies the 12 patches, and
compares with the archived final sources: 39 of 39 identical apart from line endings. Its tests:
102 run, 100 pass, 1 skipped, 1 error (`test_scene_coverage` imports eonRS's `editor/`, outside
the export), as the archive recorded. How its parts map to this foundation, with no duplicate:

| AMX system (eonRS) | Here | Relation |
|---|---|---|
| `research.py`: leased queue, dossiers, gatekeeper | `research_queue.py` + `attempts.claim`; packets; `honest.py` + `match.py` | same lease design, separate store: bytecode targets stay in eonRS |
| `bytecode_semantic_batch`, `bytecode_vm_semantics`, `bytecode_structure_recovery`, `bytecode_record_provenance` | native facts (addresses, layouts) into `docs/findings/` and headers (Cycles 9–12) | eonRS produces, ORAS consumes address-level facts only |
| `auto_verify.py` clone propagation, `service.py` reviewed definitions | `twins.py`, `copies.py`, `families.py`, `retarget.py`; the ledger | the same idea for each side's evidence; never promoted from similarity |
| "next batch" rankings (`next-batch-ranking.json`) | `research_queue.py next` | ranking by named reasons in both |

Landing the patches in eonRS (a research branch) is the eonRS owner's decision; until then the
archive is the copy, and `recover.sh` proves it complete.

**Approved (16 Dec), and why it is a port, not a patch.** The owner approved recovering the AMX
system into `E:\Projects\eonRS-Git`, the authoritative eonRS workspace, without the obsolete
emulator-era architecture and without a second knowledge store. The patches target the old
Python eonRS (`467abdc`); eonRS-Git is the Rust recompiler (`crates/eonrs-*`) and has none of
what they import: `tools.world_atlas.formats` (GARC, LZ), `game_knowledge.atlas_db`/`service`/
`mapping`/`sango` (the old knowledge store, which `research.py`'s 1,503 lines wrap). What carries
over without them: the 13 `bytecode*.py` analyses (decoding, operands, dependencies,
registration, VM semantics, context, record provenance, structure recovery) and their 12 test
files, which read bytes, digests and JSON. The port: those modules on eonRS-Git's own atlas
(`crates/eonrs-atlas`, sqlite) in place of `atlas_db`; the research queue and reviewed
definitions as one store, not a copy of `research.py` beside ORAS's `attempts` (decide which);
Sango Studio stays an external pinned checkout, never vendored (GPL). eonRS-Git's working tree
has another branch's uncommitted work (`perf/threaded-renderer-dev-record`), so the port starts
on its own branch once that is settled.

**Boundary.** eonRS produces gameplay and bytecode evidence; ORAS Decomp consumes only
address-level native facts: a function's address and role, a structure's layout and offsets, a
class or method name with the evidence it rests on. They arrive as text a person or a local
session turns into a header, a `docs/findings/` note or a `symbols.txt` binding, never as
generated tables, decoded scripts or game bytes. ORAS gives back matched sources and the ledger,
which eonRS reads. Neither counts the other's measures as progress (bytecode coverage is not
decomp progress; a match is not a gameplay finding). A runtime observation stays a lead until
static evidence or a MATCH confirms it (F7).

## Next actions

Nothing waits for integration. What is left, by who can do it:

1. Maintainer (a reviewed table change, its own branch): the F6 2-source proposals (186
   starts, 142 false entries) in `build/as-v1.4/inventory/`, each read in the game for
   `functable.py`'s evidence line before `--update`.
2. Escalation (tier 3, one packet): the two open structural differences, the D0 `r0`/vtable
   scheduling and `ProcBase`'s kept secondary vtable store (27 functions). Not discretionary
   matching: it is the one question the scripts cannot answer.
3. P5, a cross-project dependency: the AMX port into eonRS-Git, once
   `perf/threaded-renderer-dev-record`'s uncommitted files there (49 on 16 Dec) are committed by
   their owner. Nothing starts on top of another branch's unsaved work.
4. F7 stays blocked on an eonRS function/call trace.
5. When matching resumes: `match/cycle24-gflnet-threads` (11 MATCH), and the deferred runner
   steps (`families.py`, `retarget.py`, `gen3.py` need a build-only mode first).

**Genuine blockers** (nothing in this repository can close them): eonRS-Git's unsaved branch
(P5), the missing eonRS function trace (F7), and the maintainer's review of the function-table
proposals (F6). Everything else in the checklist is done or deliberately deferred.

**Integrated (16 Dec, PRs #15, #16, #17)**: the foundation round (`ctor_members.py`,
`inline-bases`, `inventory.py`, `tasks.py`, `remote_verify.py`, the local-model step); the 49
template destructors (+2,036 B; both ledgers 49 added, 0 lost); the tools pin `ea5a403`. The one
validation at the pin: a full derive (19 min), settled on the third pass; 6 functions `tiny.py`
had matched anonymously are now named destructors; both ledgers 0 lost, 0 added; `honest.py` 0 of
8,687; header policy 0 problems; scripts 65 and tools 138 tests pass.

**Integrated (16 Dec, PR #13, `f55881a`)**: the 76 template destructors, the `_ZdaPv` binding, `integrate.py`, `runner.py status`; both ledgers 76 added, 0 lost. PR #12 (`9f50a32`): `teardown.py` and the `member-teardown` template.

**Integrated (16 Dec, PR #10, `3f16d83`)**: the 7 candidates found by the unattended runs (`0x003EB5A8`, `0x003B8314`, `0x004291F0`, `DllPokeList:0x000037E8`, `0x0000BFF4`, `0x0000D468`, `DllBattle:0x0007F5AC`); both ledgers 7 added, 0 lost.

## Measured (16 Dec)

| | |
|---|---|
| Work done without AI | 83 functions matched by scripts alone, all integrated (7 in PR #10, 76 in PR #13), from 2 templates and the permuter |
| Time | 1,978 destructors through both templates in 2 min 4 s; the 530-function group in 28–31 s a round |
| Repeated work avoided | 5,727 checks asked, 1,694 compiled: the check cache answered 70 %; a strategy already tried at a function is never queued again; the queue's permute step fell from 1,200 to 239 functions once size gaps counted |
| AI used | none in these runs; the open D0 scheduling difference is the one question left for it |
| Owner commands (16 Dec, `commands.md`) | run without an AI session and exit 0: `runner.py run --list`, `runner.py status`, `research_queue.py next`, `tasks.py export`/`sync`/`list` (export 54 s; a rerun differs only where the attempts store changed), `ctor_members.py scan` (3 s, figures reproduced), `integrate.py plan`/`apply`, `report.py record` (both versions), `remote_verify.py` (49 MATCH on `match/inline-bases-49`, 13 s from the cache), `local_match.py --bench`. `remote_verify.py --comment` uses `gh` (installed 16 Dec) |
