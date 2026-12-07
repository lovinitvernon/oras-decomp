# Pokémon Alpha Sapphire: matching decompilation

C++ source that the game's own compiler turns into the game's bytes, function by function. A
work in progress, set up after [Solstice](https://github.com/ShiromiyaG/Solstice) (Ultra Sun /
Ultra Moon) and using the same tools.

This repository holds source, addresses and names only. **No game file and no compiler is part
of it**: you bring your own copy of the game, and the compiler. It is a decompilation, not a
port, and builds nothing playable.

## Target

Alpha Sapphire, update **v1.4**: `code.bin` (5,439,488 bytes), its `exheader.bin`, 145 CRO
modules and `static.crs`.

`config/as-v1.4/functions.csv` lists 74,085 functions: 26,246 in `code.bin`, 47,839 in the
145 modules. It was made by `scripts/atlas_functions.py` from the eonRS Progress Atlas
(addresses, modes and sizes; no bytes). Until a Ghidra pass (`tools/functable.py`) refines it,
`body` includes each function's literal pool and no function has a name yet.

The compiler is armcc 4.1 (a build from b713 to b1454) with Solstice's flags: a sweep of 10 small
functions matches all of them with those builds and rules out 4.0 and 4.1/b561. Which of the 4.1
builds, and the flags that change only larger code, are still open (`project.toml`).

## Quick start

```sh
git submodule update --init
python -I tools/match.py show 0x00100000           # the game's code
python -I tools/match.py check <file.cpp> <where>  # RESULT: MATCH / DIFFER
python -I tools/progress.py                        # everything in src/
```

Setup (the game's files, the compiler, Python) and the rules for sources are in
[CONTRIBUTING.md](CONTRIBUTING.md); [AGENTS.md](AGENTS.md) has the rules for writing sources.

## Layout

| Path | What |
| --- | --- |
| `src/main/`, `src/<Module>/` | the sources, by program: the executable and each module, by namespace |
| `include/` | the headers; `version.h` holds `GAME_VERSION`'s values |
| `config/as-v1.4/` | `functions.csv` (every function: module, start, end, body, mode, kind, name, class, slot, method, library) |
| `scripts/` | this project's own helpers: `atlas_functions.py`, `scan.py` (next candidates), `gen3.py` and `batches/` (check sources, keep MATCH; shared classes in `batches/classes.py`) |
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

No assets, no assembly, no bytes or tables of the game, no ROMs or keys. No leaked material of
any kind is used or accepted. Not affiliated with Nintendo, Game Freak or The Pokémon Company.

## License

What is written here is dedicated to the public domain under CC0 1.0 (`LICENSE`). It gives no
right to the game, which belongs to its owners: bring your own copy. The tools are MIT, in their
own repository.
