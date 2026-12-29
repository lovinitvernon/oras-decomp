# Contributing

New here? [How it works](https://lovinitvernon.github.io/oras-decomp/how.html) explains the loop with a worked example, and
[Join](https://lovinitvernon.github.io/oras-decomp/join.html) shows what each tool prints. This page is the reference.

There are two ways to contribute:

- **The claim server** (recommended for single functions): join once, through GitHub or as a guest, then
  `claim`, match and `submit`. The server verifies every answer and keeps the
  [leaderboard](https://lovinitvernon.github.io/oras-decomp/#board-title). No maintainer step. See [The claim server](#the-claim-server).
- **A pull request** with a claim issue: for a whole module, a range, headers or research. See
  [The loop](#the-loop).

Both need the setup below.

## Setup

0. **The repository**, with the tools (a submodule in `tools/`):

   ```sh
   git clone --recursive <this repository>
   # or, in a clone made without it: git submodule update --init
   ```

   After every pull, run `git submodule update`: `tools/` must be at the commit this
   repository pins, or checks and caches disagree with CI.

1. **The game.** Your own copy of Alpha Sapphire with update v1.4, decrypted and extracted, in
   `orig/as-v1.4/`:

   ```
   orig/as-v1.4/exheader.bin
   orig/as-v1.4/exefs/code.bin     the update's, decompressed (5,439,488 bytes)
   orig/as-v1.4/romfs/*.cro        the 145 modules, and static.crs
   ```

   This is the hardest step. You need the game, your own 3DS, and to know already how to dump and
   decrypt it; the project cannot explain that or send files.

   Quickest: `python -I scripts/setup_game.py <folder>` with the folder of your own decrypted dump of
   the game and the update. It finds these files, also inside `.3ds`, `.cxi`, `.app` and `.cia`, puts
   them in place and checks each one's SHA-256. It cannot decrypt anything.

   These are the update's program files (`code.bin` and `exheader.bin` from the update,
   `romfs/` from the game with the update applied).

2. **The compiler: ARM's armcc 4.1, build 1049** (`4.1/b1049`). Download `armcc.zip` from the `compilers` release of
   [decompme/compilers](https://github.com/decompme/compilers) yourself (an AI agent does not
   download it for you, but may unpack it) into `toolchain/armcc/`, so that
   `toolchain/armcc/4.1/b1049/bin/armcc.exe` exists. `MATCH_CC` or `--cc` names another build.

   The build and flags in `project.toml` come from Solstice (Ultra Sun). A `tools/match.py
   sweep` of 10 small functions matches all 10 with every 4.1 build from b713 to b1454 under
   them, and rules out 4.0 and 4.1/b561 (they reject `--no_allow_fpreg_for_nonfpdata` and
   compile struct copies and VFP stores differently). The exact 4.1 build, and flags that only
   larger functions show, are still to be decided by sweeping larger matches.

3. **Python 3.10+** with `capstone` (`pip install capstone`). Run every tool with `python -I`,
   from the repository's root. On Linux, `armcc.exe` runs through Wine: install it with 32-bit support
   (Debian, Ubuntu: `wine` and `wine32:i386`). `python -m venv .venv` keeps `capstone` where `python -I` finds it.

Nothing under `orig/`, `toolchain/` or `build/` is ever committed.

## The claim server

```sh
python -I scripts/doctor.py                                  # until it says READY
python -I scripts/claim.py --server <the server> join        # once: a person approves on GitHub (join --guest: without an account)
python -I scripts/claim.py start                             # every time: what is set up, what is next
python -I scripts/claim.py topics                            # parts of the game, most needed first
python -I scripts/claim.py claim --topic battle --count 20   # a batch; without a topic the server picks
python -I scripts/claim.py packet <where>                    # class, header, leads, earlier tries
python -I tools/match.py check <file.cpp> <where> --sym <symbol>
python -I scripts/claim.py check <file.cpp> ...              # the server's checks, nothing is sent
python -I scripts/claim.py submit <file.cpp> ... --model <model>   # sends every local MATCH
python -I scripts/claim.py near <file.cpp> ... --why "..."   # stuck but close: share it, give it back
python -I scripts/claim.py giveup <where> <why>              # free: release what you will not finish
```

The server's address is on the [Join](https://lovinitvernon.github.io/oras-decomp/join.html#join) page; it runs on the maintainer's PC,
so when it does not answer, try again later (the [front page](https://lovinitvernon.github.io/oras-decomp/#live) shows whether it is up). Every Wednesday and Sunday from 09:30 UTC (08:30 in summer) it is away for about
10 minutes for its safety check; claims are kept.
Joining records that you accept the [contributor terms](server/TERMS.md) and work from your own
copy of the game.

- **Practice first.** A new account starts on functions that are already matched; five verified
  practice matches open real work. Tiers then rise with verified matches (25, then 200) and set
  how many functions you may hold and how many submissions a day you may send.
- **Routes.** Every open function has a route, the cheapest kind of solver that can match it:
  `automation` (near misses, the server's own scripts), `local` (under 256 B: your own AI),
  `economical` (256-511 B: low-cost AIs) and `advanced` (512 B and up: top AIs, and what failed
  for others). Say what you are with `claim --route <route>`, or let the server choose. While the
  project's own local model is off, `--route economical` also hands out `local` work.
- **The server is the judge.** It compiles your answer again in an isolated sandbox; only an
  honest, byte-exact MATCH counts. A claim lasts 2, 6 or 24 hours by route, and `extend` renews it in its last hour.

The whole protocol, the answer format and the MCP tools for agents: [server/JOIN.md](server/JOIN.md).

## The function table

`config/as-v1.4/functions.csv` holds addresses, modes, sizes and a classification only;
`body` includes the literal pool. It was first taken from the eonRS Progress Atlas
(`scripts/old/atlas_functions.py`) and is now the tools' own table: a Ghidra pass
(`tools/functable.py`), classified by `tools/classify.py`, with the starts added and false
entries excluded by evidence listed in `config/as-v1.4/` (see
[docs/findings/function-boundaries.md](docs/findings/function-boundaries.md)). Classes, vtables
and constructors come from the game's RTTI.

Contributors never regenerate it: a table change moves every contributor's progress and is
made only by the maintainer, on its own reviewed branch. Write sources against the table as it
is; an entry that is not a real function is skipped (`AGENTS.md`).

## Omega Ruby v1.4

Omega Ruby is a second version (`or-v1.4`, `GAME_VERSION` 27), the way Solstice handles Ultra
Moon. Alpha Sapphire stays the main version: sources and `//!` lines name Alpha Sapphire
addresses. Put your own Omega Ruby with update v1.4 in `orig/or-v1.4/`, laid out exactly like
`orig/as-v1.4/` (same file names and sizes).

`config/or-v1.4/map.csv` maps every function of `functions.csv` to its Omega Ruby address:
`same` (identical bytes at the same place), `moved` (equal but for branch distances and pool
addresses) or `differs`. `config/or-v1.4/functions.csv` is Omega Ruby's own table, built from
the map and checked against `orig/or-v1.4/`; the Omega Ruby progress report counts its
functions. Rebuild both after the table changes:

```sh
python -I tools/versions.py or-v1.4
python -I scripts/version_table.py or-v1.4
```

Check against Omega Ruby by setting `MATCH_VERSION` (PowerShell shown; the same for
`progress.py`, whose report goes to `build/or-v1.4/`):

```sh
$env:MATCH_VERSION = "or-v1.4"; python -I tools/match.py check <file.cpp> <where> --sym <symbol>
```

The source is compiled with `-DGAME_VERSION=27` and compared with Omega Ruby's bytes, so a
function counts for Omega Ruby only if it MATCHes there too. Use `#if GAME_VERSION ==
VERSION_OMEGA_RUBY` (`include/version.h`) only in a `differs` function and only around what
really differs; never in a `same` or `moved` one.

Record OR matches separately after checking them locally:

```sh
python -I scripts/report.py record --version or-v1.4
```

This writes `config/or-v1.4/matched.csv`. Commit it with the sources; the site reports each
version from its own ledger and does not infer OR matches from the AS ledger or map.

## The loop

This is the pull-request way, for work larger than one function. Before writing source, [open a claim](https://github.com/lovinitvernon/oras-decomp/issues/new?template=claim.yml)
for one module or half-open address range and check all open `[Claim]` issues for overlap.
Wait for a maintainer's **Confirmed** comment; an issue alone is not a reservation.
Update at least weekly, link your PR, then comment **Released** and close the issue when done
or stepping away. After seven days without updates, a maintainer may explicitly release and
close it before reassignment. See the [claim lifecycle](.github/CONTRIBUTOR_SITE.md#claim-lifecycle).

For function-sized work, [the claim server](#the-claim-server) replaces claim issues.
`python -I scripts/doctor.py` checks your setup either way.

```sh
python -I tools/match.py show 0x00100000
python -I tools/match.py check src/main/<namespace>/<File>.cpp 0x00100000 --sym <symbol>
python -I tools/progress.py
python -I tools/honest.py
python -I scripts/report.py record
```

An address is `0x00100000` in `code.bin`, or `DllBattle:0x180` in a module (the offset in its
file). `check` answers `MATCH` (counts), `HACK` (equal bytes by a trick: does not count),
`MATCH?` (a call or address could not be checked) or `DIFFER`.

`scripts/report.py record` runs `tools/progress.py` and writes what it says MATCH to
`config/as-v1.4/matched.csv`. Commit that file with your sources: CI has no game, so the
progress report counts only the matches in it whose sources have not changed since. Never edit
it by hand.

Which script does what: [scripts/README.md](scripts/README.md). For more than a handful of functions,
[scripts/drafting/README.md](scripts/drafting/README.md) shows how to find ones that are alike and check them together.

## Writing a source

- One line above each function: `//! 0x00100000 <symbol>`.
- Something without a name carries its address: `sub_00100000` (code.bin),
  `f_DllBattle_00000180` (a module), `data_00500000`. A name we give goes in
  `config/as-v1.4/symbols.txt` (`name = 0x00100000`).
- Names we know before a function is matched are in `config/as-v1.4/names.csv`: use them. Those marked `ours` are
  guesses; the maintainer changes the list (`python -I scripts/names.py check`), so report a better name
  instead of editing it. A function without a name there is matched all the same.
- Write from what the function does, with real types in `include/`. Never paste a decompiler's
  output or transcribe the instructions.
- Sources are by program (`src/main/`, `src/<Module>/`), then by namespace and class; without a known class, in
  `unsorted/`. `python -I scripts/tidy_src.py` says what is in the wrong place or there twice.
- The rules for honest matches, and what is forbidden, are in [AGENTS.md](AGENTS.md) and apply
  to people too.

## Project notes

- [docs/status.md](docs/status.md): progress for both versions, active work and open
  questions, generated from the repository (never edited by hand).
- [docs/research.md](docs/research.md): research notes by subsystem and topic. Open only what
  your function or class touches.
- [docs/blockers.md](docs/blockers.md): what currently stops work.
- [docs/findings/evidence.md](docs/findings/evidence.md): what a finding must show before it is written down.

AI agents follow [AGENTS.md](AGENTS.md) and [docs/README.md](docs/README.md); you do not need
to read those to contribute.

## What not to bring

- Bytes, assembly, data tables, text or assets of the game.
- Anything you did not write yourself from your own copy of the game and public knowledge.
- A decompiler's output as source.
- The compiler.
