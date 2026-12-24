# Commands the maintainer can run without an AI session

Every command runs from the project's root (`E:\Projects\oras-decomp`), needs nothing but this
checkout, `orig/` and `toolchain/`, and writes only to `build/` and `knowledge/` (both local,
outside git), unless the command says otherwise. What the system is and why: `scripts/foundation.md`.

## The owner's loop, start to finish

Everything here runs from `E:\Projects\oras-decomp` in PowerShell, without an AI session.

| I want to | Command |
|---|---|
| start a run of the scripts | `python -I scripts/runner.py run` |
| see how runs went, what waits, what is stuck | `python -I scripts/runner.py status` |
| go on with a run that stopped | `python -I scripts/runner.py run --name <name>` (`status` prints it) |
| look at what a run found, then put it in `src/` | `python -I scripts/integrate.py plan <waiting.txt>`, then `apply` (below) |
| make tasks for a browser AI | the run's `packets` step writes them (`build/as-v1.4/packets/runner-<name>/`) |
| check a browser AI's answer | `python -I scripts/runner.py import <answer.md> --name <name>` |
| know what really needs a local AI | the last part of `status` (`build/as-v1.4/runner/needs-local-ai.txt`) |
| let the local Ollama model try what is left | `python -I scripts/runner.py run --local-model qwen3-coder:30b` (off by default; adds a last, build-only step; measured yield: functions ≤ 12 B only, `foundation.md` § Local model) |
| refresh the task file remote sessions claim from | `python -I scripts/tasks.py export`, then `sync` after pulling their claims |
| check a remote agent's branch | `python -I scripts/remote_verify.py origin/<branch> --fetch` (`--comment <PR>` posts the summary on its pull request; needs `gh`, signed in) |
| check everything before merging or after a tools bump | `python -I tools/refresh.py --derive`, then `python -I scripts/headers_policy.py write` and `check`, then `git status --short` (below, § Before review or a release) |
| see the function-table candidates in one table | `python -I scripts/inventory.py` (`build/as-v1.4/inventory/`) |
| check those candidates one by one, for the table change | `python -I scripts/inventory.py review` (`review.md`, `verified_*_starts.txt`) |

Nothing reaches `src/`, `include/` or a ledger without `integrate.py apply` or a person.

## Putting found matches into src/

```powershell
python -I scripts/integrate.py plan build/as-v1.4/runner/<name>/waiting.txt
```

Lists the file each match would go to (one per class; a D1 and D0 with the same body share one
definition). Then:

```powershell
python -I scripts/integrate.py apply build/as-v1.4/runner/<name>/waiting.txt
```

Writes them and checks each again where it now is, in both versions; a file that does not match
there is taken out again. Then, before committing:

```powershell
python -I tools/honest.py src include
```

```powershell
python -I scripts/report.py record
```

```powershell
python -I scripts/report.py record --version or-v1.4
```

`git diff --stat config` must show only added rows. It also takes a template run's
`matches.txt` (`build/as-v1.4/strategies/<name>/matches.txt`).

## Every day: let the scripts work

```powershell
python -I scripts/runner.py run
```

One unattended run, named by the date. Steps, cheapest first:

1. **strategies**: the template strategies of `scripts/catalog.toml` on every function they apply
   to and have not been tried at (`scripts/strategies.py try`);
2. **near-misses**: bounded permutation of the 50 closest attempts (`tools/local/permute.py --resume`);
3. **packets**: 40 tier-2 functions as 4 sanitized packets for a browser AI
   (`build/as-v1.4/packets/runner-<name>/agent_*.md`);
4. **local-model**, only with `--local-model <model>`: `scripts/local_match.py --no-keep` with that
   local Ollama model on the `--local-most` (10) closest open functions every script has tried.
   Needs Ollama running (`ollama list` shows the model). Its matches stay in `build/local/`.

It ends with the matches it found, which stay in `build/` for review
(`build/as-v1.4/runner/<name>/waiting.txt`). Stopped or failed? Run the same command with
`--name <name>` again: finished steps are skipped. `--list` prints the plan; `--apply` also
runs the generators that write their matches straight to `src/` (getters, forwarders), which is
matching work.

## With a browser AI (ChatGPT, Gemini), no local AI

1. Paste one packet, `build/as-v1.4/packets/runner-<name>/agent_1.md`, into the chat. Packets are
   sanitized: addresses, names, our headers and our sources, nothing of the game.
2. Save the whole answer as a file, for example `build/runner/answers/<name>.md`.
3. Check it here:

   ```powershell
   python -I scripts/runner.py import build/runner/answers/<name>.md --name <name>
   ```

   Every `// file: src/...` block is compiled against the game; a corrected header
   (`// file: include/...`) is used only for that check. Results: `build/as-v1.4/runner/imports/<name>/results.json`;
   what a reviewer would apply: `accept.patch` beside it. Nothing is written to `src/` or `include/`.
4. Paste the next packet. Packets made after an import show what the import tried and what the
   compiler said, so the next answer starts from there.

Treat an answer as untrusted: the import refuses paths outside its folder, includes outside
`include/` and oversized answers, but it compiles the text with the real compiler; read
`accept.patch` before applying anything.

## What to work on next

```powershell
python -I scripts/research_queue.py next --count 20
```

The open functions ranked, each with the next step (permute, strategy, packet, local) and why.
`--step packet` lists only what a browser AI can take; `--family <class>` one family.
`export` writes the queue as `build/queue.csv` (addresses and names only).

```powershell
python -I scripts/research_queue.py claim 0x003E0674 --agent gemini --hours 24
```

Lease a function so no other agent or run takes it (`release`, `claims` to list).

## Tasks shared with remote sessions

```powershell
python -I scripts/tasks.py export
```

Writes `tasks/tasks.csv` (committed; addresses, class names and counts only): a task per family a
script or a tier-2 packet can take, the 200 functions the queue ranks first for a packet or a
strategy, and the function-table proposals with two sources. A row's `state`, `agent`, `until` and
`result` are kept across exports. A remote session claims a row on its branch (`state` claimed,
`agent`, `until` YYYY-MM-DD); after merging or pulling it:

```powershell
python -I scripts/tasks.py sync
```

turns claims into leases (the queue and the runner then leave those functions alone), reopens
expired ones, and closes tasks whose functions are all matched. `list --state open --tier 2` shows them.

## A remote agent's branch

```powershell
python -I scripts/remote_verify.py origin/<branch> --fetch
```

Reads the sources and headers the branch adds or changes (never checks it out), compiles them
as an untrusted answer (`runner.py import`), and writes `summary.md` beside the results. Files it
changes outside `src/` and `include/` are listed for a person. Post the summary on its pull
request with `--comment <number>` (that is the only step that leaves the machine).

## The function table's open questions

```powershell
python -I scripts/inventory.py
```

Every candidate list (Ghidra's independent analysis, `tailstarts.py`, `unreached.py`, the walk of
each entry) merged by address, with how many sources agree and whether a matched function is
touched: `build/as-v1.4/inventory/inventory.csv`, and `proposed_extra_starts.txt` /
`proposed_excluded_starts.txt` for the ones two sources agree on. The table itself changes only
by review (`config/<version>/extra_starts.txt`, `excluded_starts.txt`, `tools/functable.py --update`).
The Ghidra list needs `build/as-v1.4/inventory/ghidra_independent_code.bin.txt`: the `table code.bin`
of a Ghidra project analysed on its own, not one seeded from the table.

```powershell
python -I scripts/ctor_members.py scan
```

Member types from constructors (a call of a class's constructor on `this+offset`), joined with
the destructors' plans: `build/as-v1.4/members/members.csv`, and `bindings.txt` with destructor
bindings it would propose (none today; never applied by the script).

## What the system has learned

```powershell
python -I scripts/strategies.py list
```

Every known strategy and idiom, its tier, and what it has done: checks run, functions tried,
functions matched, matches kept in its files.

```powershell
python -I tools/attempts.py show 0x003E0674
```

Every attempt at one function: tool, strategy, how close, the compiler's note.
`best <where>` prints the closest source; `stats` totals by tool; `open` the closest open ones.

## Why a group of functions does not match

```powershell
python -I scripts/nearmiss.py group fd2 --strategy family-destructor --diffs 2
```

Recompiles the closest attempt of every function a strategy came near and groups them by the
game's function shape; `show fd2` lists the groups largest first, `why fd2` names their causes.
Output in `build/as-v1.4/nearmiss/` (it is derived from the game: never commit it).

```powershell
python -I scripts/teardown.py plan 0x00349000
```

What one destructor destroys (members by their destructors' addresses, owned pointers, its
base), as the `member-teardown` template reads it; `cover` measures how many of a group it reads.

```powershell
python -I scripts/strategies.py try --list build/as-v1.4/nearmiss/dtors_open.list --name <name> --max 256
```

Every template on a list of functions (one `where` a line); matches stay in
`build/as-v1.4/strategies/<name>/` for review.

## Before review or a release

```powershell
python -I tools/refresh.py --derive
```

Regenerate the derived sources and check every source (minutes on a warm cache, about 15 after a
change to `tools/match.py`). Then:

```powershell
python -I scripts/headers_policy.py check
```

```powershell
git status --short
```

A derive on an unchanged tree changes no tracked file. The ledgers (`config/*/matched.csv`) must
not lose a row.

## Tests (no game needed)

```powershell
python -I -m unittest discover -s scripts/tests -p "test_*.py"
```

```powershell
python -I -m unittest discover -s tools -p "test_*.py"
```

## Private: the AMX research implementation

The bytecode research (eonRS, Discovery Cycles 1–11) is kept outside every repository, in
`E:\Projects\docs\research\bytecode-archive`. To rebuild it and run its tests without touching
the eonRS repository (Git Bash):

```sh
sh E:/Projects/docs/research/bytecode-archive/recover.sh <an empty folder>
```
