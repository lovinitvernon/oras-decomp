# Scripts: start here

Find what you want to do, run the example from the project's folder. Every command starts with `python -I`; the start
of each file (or `--help`) says the rest. **Helping out? The first two parts and `tools/match.py` are all you need.**

`tools/` is the general toolkit for any 3DS game, in its own repository; `scripts/` is what this project adds.
Beside this page: [commands.md](commands.md) (the maintainer's work, step by step) and [foundation.md](foundation.md)
(how it all fits together, and why).

## Set up

| Script | What it does | Example |
|---|---|---|
| `setup_game.py` | Finds the needed files in your own dump of the game and puts them in place | `scripts/setup_game.py <folder of your dump>` |
| `doctor.py` | Checks your setup and says what is missing, until `READY` | `scripts/doctor.py` |

## Claim and submit

| Script | What it does | Example |
|---|---|---|
| `claim.py` | Claims functions on the server, checks your answers and sends the matches | `scripts/claim.py start` |

## Look at a function

| Script | What it does | Example |
|---|---|---|
| `tools/match.py show` | One function, word by word | `tools/match.py show DllBattle:0x0003C1BC` |
| `names.py` | The name we know for a function, and the check of the list | `scripts/names.py show DllField:0x000511F0` |
| `drafting/listing.py` | Many functions in short form, or the ones that do something | `scripts/drafting/listing.py DllField:0x000B387C` |
| `drafting/declarations.py` | How the sources already declare a function, class or data | `scripts/drafting/declarations.py --module DllField 4230` |

## Find what to match next, and a solved one like it

| Script | What it does | Example |
|---|---|---|
| `drafting/alike.py` | Solved functions close to open ones, and open ones that are alike | `scripts/drafting/alike.py solved --module DllField` |
| `scan.py` | Small open functions, one of each code shape | `scripts/scan.py --modules DllField` |
| `research_queue.py` | Every open function by rank, with its next step and why | `scripts/research_queue.py next --count 10` |
| `dupes.py` | Groups of functions with exactly the same code | `scripts/dupes.py` |
| `dupes_report.py` | Sums up those groups | `scripts/dupes_report.py` |

## Draft and check

New to this? [drafting/README.md](drafting/README.md) is a short guide to matching many functions at once.

| Script | What it does | Example |
|---|---|---|
| `tools/match.py check` | The judge: is this function byte for byte the same? | `tools/match.py check <file> <where> --sym <symbol>` |
| `drafting/drafts.py` | Checks a file of drafts, each in many wordings | `scripts/drafting/drafts.py build/drafting/doors.cpp` |
| `drafting/clean_source.py` | Takes out of a source what it does not use | `scripts/drafting/clean_source.py <file>` |
| `drafting/check_files.py` | Checks whole files, in every version of the game you have | `scripts/drafting/check_files.py <file> ...` |
| `gen3.py` | Checks a batch written as a Python file. Batches go in `batches/`, beside the shared `classes.py` | `scripts/gen3.py scripts/batches/<batch>.py` |

## Near misses

| Script | What it does | Example |
|---|---|---|
| `drafting/reword.py` | Tries small rewordings of drafts that are a few words off | `scripts/drafting/reword.py <file> --only b387c` |
| `nearmiss.py` | Groups almost-matches by what is still different | `scripts/nearmiss.py group` |

## Write copies of what is solved

| Script | What it does | Example |
|---|---|---|
| `retarget.py` | Copies that differ only in the data they point to | `scripts/retarget.py <source>` |
| `restructor.py` | Copies of matched constructors and destructors of other classes | `scripts/restructor.py` |
| `dupes_copies.py` | Checks the open copies in the groups of `dupes.py` | `scripts/dupes_copies.py` |
| `families.py` | Copies of a matched function that have the same code, by family | `scripts/families.py <family>` |
| `forwarders.py` | Functions that only call a member's virtual function | `scripts/forwarders.py --dry-run` |

## Classes

| Script | What it does | Example |
|---|---|---|
| `ctor_members.py` | Works out member types from constructors | `scripts/ctor_members.py class <class>` |
| `teardown.py` | Works out what a destructor destroys | `scripts/teardown.py plan <where>` |
| `battle_vtables.py` | Finds vtables of classes without type information | `scripts/battle_vtables.py` |

## Record matches (with write access)

| Script | What it does | Example |
|---|---|---|
| `name_lines.py` | Checks names proposed for `symbols.txt` and adds the proven ones | `scripts/name_lines.py check <file>` |
| `tidy_src.py` | Says what is in `src/` twice or in the wrong folder | `scripts/tidy_src.py` |
| `workspace_audit.py` | Checks source markers against all ledgers, duplicates and legacy Twins filename collisions without writing files | `scripts/workspace_audit.py` |
| `report.py` | Records matches and writes the progress report | `scripts/report.py record` |
| `status.py` | Writes `docs/status.md` | `scripts/status.py` |
| `docs_budget.py` | Keeps the guides that AI agents load short | `scripts/docs_budget.py` |

## Only for the maintainer

| Script | What it does | Example |
|---|---|---|
| `runner.py` | Runs the matching steps one after another, resumes after a stop, checks answers from outside | `scripts/runner.py status` |
| `strategies.py` | Tries the known ways to match, listed in `catalog.toml` | `scripts/strategies.py list` |
| `getters.py` | Only starts `tools/getters.py`, for `runner.py`. The docstring says when it can go | |
| `local_match.py` | Asks a local AI model to write matches | `scripts/local_match.py` |
| `integrate.py` | Moves reviewed matches into `src/` and checks them again there | `scripts/integrate.py plan <matches.txt>` |
| `remote_verify.py` | Checks another branch without switching to it | `scripts/remote_verify.py <branch>` |
| `tasks.py` | Keeps research tasks in `tasks/tasks.csv`, for sessions without the server | `scripts/tasks.py export` |
| `inventory.py` | Collects possible function starts for review | `scripts/inventory.py` |
| `version_table.py` | Builds the function table of the other version (Omega Ruby) | `scripts/version_table.py or-v1.4` |
| `lift_compat.py` | Checks the function table before eonRS translates the game again | |
| `rtti_aliases.py` | Adds the old names of classes to the vtable list | `scripts/rtti_aliases.py` |
| `structor_symbols.py` | Writes the import names of constructors and destructors | `scripts/structor_symbols.py` |
| `headers_policy.py` | Decides which generated headers are kept in git, and checks it | `scripts/headers_policy.py check` |
| `credits.py` | Reads from the history who matched what, for the website | `scripts/credits.py` |
| `site.py` | Builds the website | `scripts/site.py --repository <owner/repo>` |

## Folders

| Path | What it is |
|---|---|
| `drafting/` | The commands for matching many functions at once, with their guide |
| `tests/` | The tests: `python -I -m unittest discover -s scripts/tests -p "test_*.py"` (no game needed) |
| `batches/` | The shared classes for `gen3.py`, and new batches |
| `discord_bot/` | The Discord bot, with its own [README](discord_bot/README.md) |
| `old/` | One-time scripts that did their job, kept to look things up. Nothing uses them |
| `catalog.toml` | The ways to match that `strategies.py` knows |

## Adding a script

Look here first whether one of these can learn it. Say at the top of the file what it does and how to run it, write
nothing outside `build/` unless that is its job, put its test in `tests/`, and add a row here. The commands named in
guides, on the website and in the scheduled jobs keep their place: other people's agents call them by it.
