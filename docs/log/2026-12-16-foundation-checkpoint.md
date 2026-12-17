# Foundation checkpoint (16 Dec 2026)

The automation foundation in a stable state: everything below runs on `master` without an AI
session. What each part is: [foundation.md](../../scripts/foundation.md); every command with its options:
[commands.md](../../scripts/commands.md).

## State

- `master` after PRs #15 (foundation round), #16 (49 template destructors), #17 (tools pin
  `ea5a403`, the settled derive) and the docs layout: AS 14,459 / OR 14,455 of 48,561 functions.
- One development workspace, `E:\Projects\oras-decomp`; the extra worktrees were removed (their
  ignored files archived, their check cache merged into this one's).
- Remote branches: `master` and `progress-history` (CI's data) only; 22 merged or superseded
  ones deleted after checking each had no commit missing from `master` (the one with a commit,
  `hand-match-dllbattle-dllfield`, held 4 sources identical on `master`). Tools fork: the merged
  `fix/honest-include-paths` deleted; `fix/classify-template-library` (2 unmerged commits) kept.
- Kept on purpose, local: `match/cycle24-gflnet-threads` (11 MATCH against `master`, re-recorded
  when matching resumes), `wip/open-record-anim-dllfield` (Gemini's open sources).

## Validation at this checkpoint

One full derive at the new pin (19 min; settled on its third pass, the next two from the cache):
both ledgers 0 lost, 0 added; 6 functions `tiny.py` had matched anonymously are now named
destructors; `honest.py` 0 of 8,687 files; header policy 0 problems; tests: scripts 65 at the pin (77 with the docs layout and
the F6 review), tools 138. CI `Progress` and `Contributor Pages` green on `master`.

## Supported owner commands (no AI session)

| To | Command |
|---|---|
| let the scripts work, unattended and resumable | `python -I scripts/runner.py run` (`--name <name>` resumes) |
| see runs, what waits for review, what is stuck | `python -I scripts/runner.py status` |
| put found matches into `src/`, checked in place | `python -I scripts/integrate.py plan <waiting.txt>`, then `apply` |
| record before committing | `python -I tools/honest.py src include`; `python -I scripts/report.py record` (and `--version or-v1.4`) |
| verify a remote agent's branch | `python -I scripts/remote_verify.py origin/<branch> --fetch` (`--comment <PR>` with `gh`) |
| tasks for remote sessions | `python -I scripts/tasks.py export`, `sync` |
| browser-AI tasks and answers | the run's packets; `python -I scripts/runner.py import <answer.md> --name <name>` |
| the function-table review | `python -I scripts/inventory.py`, then `python -I scripts/inventory.py review` |
| check everything before a release | `python -I tools/refresh.py --derive`; `python -I scripts/headers_policy.py write` and `check`; `git status --short` |
| tests (no game) | `python -I -m unittest discover -s scripts -p "test_*.py"` (and `-s tools`) |
| docs status | `python -I scripts/status.py`; `python -I scripts/docs_budget.py` |

Off by default: the local model (`runner.py run --local-model <m>`; measured: 11 of 20 on
already matched functions, all ≤ 12 B, 0 of 37 on open ones; no further work planned). Matching
generators that write `src/` (`--apply`, `families.py`, `retarget.py`, `gen3.py`) are matching
work, paused.

## Known limitations

- Only this machine (the game, armcc) can say MATCH; remote and browser results are candidates.
- A tools change to `match.py`, `honest.py` or the bindings resets the check cache: the next
  derive recompiles everything once (15–20 min).
- A derive after integrations can rename and repack generated files (re-keyed ledger rows, never
  lost ones); it needs one commit of its own, as at this checkpoint.
- `inventory.py review` reads ARM branches and stored pointers, not Thumb calls or relative
  tables: a start reached only that way stays uncertain.
- `gh` is installed and signed in on this machine only; without it, PRs are opened from GitHub.

## Remaining dependencies

| Item | Waits on | Where |
|---|---|---|
| P5: the AMX port into eonRS-Git | eonRS-Git's `perf/threaded-renderer-dev-record` committed by its owner (49 uncommitted files, 16 Dec) | [foundation.md § AMX](../../scripts/foundation.md), [decisions/0007](../decisions/0007-amx-patches-to-eonrs.md) |
| F7: runtime evidence import | an eonRS function/call trace (none exists) | [blockers.md](../blockers.md) |
| F6: the function-table change | the maintainer's review of `verified_*_starts.txt` (below) | [findings/function-boundaries.md](../findings/function-boundaries.md) |
| The D0 / `ProcBase` structural differences | one tier-3 escalation | [foundation.md § Next actions](../../scripts/foundation.md#next-actions) |

## F6 review, in short

`inventory.py review` checked the 326 two-source proposals: 125 verified (122 missing starts, 3
false entries), 99 contradicted by the code (98 false entries a stored pointer targets, 1 start
the function before runs into), 102 uncertain. Method and controls:
[findings/function-boundaries.md § F6 review](../findings/function-boundaries.md#f6-review-16-dec-2026).

## Earlier integrations of this round

- PR #13 (`f55881a`): the 76 template destructors, the `_ZdaPv` binding, `integrate.py`,
  `runner.py status`; both ledgers 76 added, 0 lost. PR #12 (`9f50a32`): `teardown.py` and the
  `member-teardown` template.
- PR #10 (`3f16d83`): the 7 candidates found by the unattended runs (`0x003EB5A8`,
  `0x003B8314`, `0x004291F0`, `DllPokeList:0x000037E8`, `0x0000BFF4`, `0x0000D468`,
  `DllBattle:0x0007F5AC`); both ledgers 7 added, 0 lost.
