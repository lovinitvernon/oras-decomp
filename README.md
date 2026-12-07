# Pokémon Alpha Sapphire: matching decompilation

[![Progress](https://bytematch.dev/lovinitvernon/Alpha-sapphire-decomp.svg?label=Code&measure=matched_code_percent)](https://bytematch.dev/lovinitvernon/Alpha-sapphire-decomp)
[![Functions](https://bytematch.dev/lovinitvernon/Alpha-sapphire-decomp.svg?label=Functions&measure=matched_functions)](https://bytematch.dev/lovinitvernon/Alpha-sapphire-decomp)

C++ source that the game's own compiler turns into the game's bytes, function by function. This
work in progress is part of eonRS and follows the layout and tools of
[Solstice](https://github.com/ShiromiyaG/Solstice) (Ultra Sun / Ultra Moon).

This repository holds source, addresses and names only. **No game file and no compiler is part
of it**: you bring your own copy of the game, and the compiler. It is a decompilation, not a
port, and builds nothing playable.

## Target

**Alpha Sapphire (USA) with update v1.4**: `code.bin` (5,439,488 bytes), its `exheader.bin`,
145 CRO modules and `static.crs`.

The reference decrypted base ROM (`.3ds`, 2,147,483,648 bytes) has SHA-256
`f349613532dbcc124b11373fc03ed7dbf2addb3c4ac7b15c8674a7628ebafab4`.
This checksum is for the base image, not the v1.4 update or the extracted files.

`config/as-v1.4/functions.csv` lists 74,085 functions: 26,246 in `code.bin`, 47,839 in the
145 modules. It was made by `scripts/atlas_functions.py` from the eonRS Progress Atlas
(addresses, modes and sizes; no bytes). Until a Ghidra pass (`tools/functable.py`) refines it,
`body` includes each function's literal pool and no function has a name yet.

The compiler is armcc 4.1 (a build from b713 to b1454) with Solstice's flags: a sweep of 10 small
functions matches all of them with those builds and rules out 4.0 and 4.1/b561. Which of the 4.1
builds, and the flags that change only larger code, are still open (`project.toml`).

## Setup

1. Clone with the tools:
   `git clone --recursive https://github.com/lovinitvernon/Alpha-sapphire-decomp.git`
   (or `git submodule update --init` in an existing clone).
2. **The game, in `orig/as-v1.4/`.** On your own console, dump your USA copy of Alpha Sapphire
   and its v1.4 update, then decrypt and extract:
   `orig/as-v1.4/exheader.bin`, `orig/as-v1.4/exefs/code.bin` (decompressed, 5,439,488 bytes)
   and `orig/as-v1.4/romfs/*.cro` with `static.crs`.
3. **The compiler, in `toolchain/`.** Unpack `armcc.zip` of
   [decompme/compilers](https://github.com/decompme/compilers) into `toolchain/armcc/`, so that
   `toolchain/armcc/4.1/b1049/bin/armcc.exe` exists.
4. Python 3.10+ with `capstone` (`pip install capstone`). Windows for now.
5. Optional: your own Omega Ruby v1.4 in `orig/or-v1.4/`, laid out the same way, to check
   sources against it too (`MATCH_VERSION=or-v1.4`; see [CONTRIBUTING.md](CONTRIBUTING.md#omega-ruby-v14)).

`orig/`, `toolchain/` and `build/` are ignored by git and must never be committed. The details
are in [CONTRIBUTING.md](CONTRIBUTING.md).

## Quick start

```sh
python -I tools/match.py show 0x00100000           # the game's code
python -I tools/match.py check <file.cpp> <where>  # RESULT: MATCH / DIFFER
python -I tools/progress.py                        # everything in src/
python -I tools/honest.py                          # no tricks in src/
python -I scripts/report.py record                 # the ledger of matches the progress report counts
```

[AGENTS.md](AGENTS.md) has the rules for writing sources.

## Progress

The **eonRS-decomp contributor site** adds [Progress, Join, and Standards](https://lovinitvernon.github.io/alpha-sapphire-decomp/),
with separate Alpha Sapphire and Omega Ruby progress, per-module functions/bytes, deployment
trends, setup instructions and
an [issue-based claims queue](https://github.com/lovinitvernon/alpha-sapphire-decomp/issues?q=is%3Aissue%20is%3Aopen%20%22%5BClaim%5D%22).
Maintainers: see [Pages setup and workflow details](docs/CONTRIBUTOR_SITE.md) to enable publishing.

Progress is tracked on [ByteMatch](https://bytematch.dev/lovinitvernon/Alpha-sapphire-decomp).
The `Progress` workflow builds an objdiff `report.json` covering `code.bin` and every CRO module
with `scripts/report.py`, from `functions.csv` and the ledger `config/as-v1.4/matched.csv`,
without the game or the compiler. CI cannot check matches itself, so `scripts/report.py record`
(run with the game and the compiler) writes the ledger from `tools/progress.py`'s MATCH results.
A function whose source, headers, table entry or compiler changed since its last `record` is not
counted until `record` runs again.
Omega Ruby MATCHes are recorded separately after checking against a local OR v1.4 dump with
`python -I scripts/report.py record --version or-v1.4`; see [CONTRIBUTING.md](CONTRIBUTING.md#omega-ruby-v14).

## Layout

| Path | What |
| --- | --- |
| `src/main/`, `src/<Module>/` | the sources, by program: the executable and each module, by namespace |
| `include/` | the headers; `version.h` holds `GAME_VERSION`'s values |
| `config/as-v1.4/`, `config/or-v1.4/` | AS function table and separate version match ledgers; `config/or-v1.4/map.csv` maps AS addresses to OR |
| `scripts/` | this project's own helpers: `atlas_functions.py`, `scan.py` (next candidates), `gen3.py` and `batches/` (check sources, keep MATCH; shared classes in `batches/classes.py`), `report.py` (the ledger and the progress report) |
| `docs/skipped.md` | functions given up on, with the reason |
| `tools/` | [matching-decomp-tools](https://github.com/Graine25/matching-decomp-tools), a submodule |
| `orig/`, `toolchain/`, `build/` | yours: the game, the compilers, what the tools write (ignored) |

## Credits

- [Solstice](https://github.com/ShiromiyaG/Solstice), whose layout and rules this follows.
- [matching-decomp-tools](https://github.com/Graine25/matching-decomp-tools) (MIT).
- [decompme/compilers](https://github.com/decompme/compilers): the armcc builds. armcc (ARM
  Compiler) is Arm's.
- [3dbrew](https://www.3dbrew.org/), for the 3DS formats.

## Legal

No assets, no assembly, no bytes or tables of the game, no ROMs or keys. You must bring your own
legally dumped copy of the game; do not ask for, share or link game files here. No leaked
material of any kind (source code, symbols, names or documents) is used or accepted. Not affiliated with Nintendo, Game Freak or The Pokémon Company.

## License

What is written here is dedicated to the public domain under CC0 1.0 (`LICENSE`). It gives no
right to the game, which belongs to its owners: bring your own copy. The tools are MIT, in their
own repository.
