# Scripts

What each script here is for. Run them from the repository's root with `python -I scripts/<name>.py`. The start of each file says how to use it. The general matching tools are in `tools/`.

## Join and send in matches

| Script | What it does |
|---|---|
| `doctor.py` | Checks your setup and says what is missing |
| `claim.py` | Claims a function on the server and submits your answer |

## Find what to match next

| Script | What it does |
|---|---|
| `scan.py` | Lists small open functions, one of each code shape |
| `research_queue.py` | Ranks every open function, with its next step and why |
| `tasks.py` | Keeps research tasks in `tasks/tasks.csv`, for sessions without the server |
| `dupes.py` | Groups functions with the same code |
| `dupes_report.py` | Sums up those groups |
| `nearmiss.py` | Groups almost-matches by what is still different |
| `inventory.py` | Collects possible function starts for review |

## Write matches

| Script | What it does |
|---|---|
| `runner.py` | Runs the matching steps one after another, resumes after a stop, and checks answers from outside |
| `getters.py` | Only starts `tools/getters.py`, for `runner.py`. The docstring says when it can go |
| `strategies.py` | Tries the known ways to match, listed in `catalog.toml` |
| `gen3.py` | Checks a batch of hand-written candidates. New batches go in `batches/`, beside the shared `classes.py` |
| `families.py` | Writes the copies of a matched function that have the same code |
| `retarget.py` | Writes the copies that differ only in the data they point to |
| `restructor.py` | Writes copies of matched constructors and destructors of other classes |
| `dupes_copies.py` | Checks the open copies in the groups of `dupes.py` |
| `forwarders.py` | Matches functions that only call a member's virtual function |
| `local_match.py` | Asks a local AI model to write matches |

## Classes and headers

| Script | What it does |
|---|---|
| `ctor_members.py` | Works out member types from constructors |
| `teardown.py` | Works out what a destructor destroys |
| `battle_vtables.py` | Finds vtables of classes without type information |
| `rtti_aliases.py` | Adds the old names of classes to the vtable list |
| `structor_symbols.py` | Writes the import names of constructors and destructors |
| `headers_policy.py` | Decides which generated headers are kept in git, and checks it |

## Put matches in place and check them

| Script | What it does |
|---|---|
| `integrate.py` | Moves reviewed matches into `src/` and checks them again there |
| `remote_verify.py` | Checks another branch without switching to it |
| `lift_compat.py` | Checks the function table before eonRS translates the game again |
| `version_table.py` | Builds the function table of the other version (Omega Ruby) |

## Progress, website and guides

| Script | What it does |
|---|---|
| `report.py` | Records matches and writes the progress report |
| `status.py` | Writes `docs/status.md` |
| `site.py` | Builds the website |
| `docs_budget.py` | Keeps the guides that AI agents load short |

## Folders and other files

| Path | What it is |
|---|---|
| `tests/` | The tests: `python -I -m unittest discover -s scripts/tests -p "test_*.py"` (no game needed) |
| `batches/` | The shared classes for `gen3.py`, and new batches |
| `discord_bot/` | The Discord bot, with its own [README](discord_bot/README.md) |
| `old/` | One-time scripts that did their job, kept to look things up. Nothing uses them |
| `catalog.toml` | The ways to match that `strategies.py` knows |
| `commands.md` | Commands the maintainer can run, step by step |
| `foundation.md` | How the whole system fits together, and why |

## Adding a script

Say at the top of the file what it does and how to run it, put its test in `tests/`, and add a row here.
