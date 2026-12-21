# oras-decomp
[![Progress](https://bytematch.dev/lovinitvernon/oras-decomp/badge.svg)](https://bytematch.dev/lovinitvernon/oras-decomp)

**[Live progress and leaderboard](https://lovinitvernon.github.io/oras-decomp/)** · **[How it works](https://lovinitvernon.github.io/oras-decomp/how.html)** · **[Join](https://lovinitvernon.github.io/oras-decomp/join.html)** · [Discord](https://discord.gg/ZtCZ435WhP)

A work-in-progress **matching decompilation** of Pokémon Alpha Sapphire and Omega Ruby v1.4 (Nintendo 3DS).
The goal is C++ source that the game's original compiler turns back into the game's exact bytes, one function at a time.

Part of the **eonRS** project (RS = Ruby/Sapphire).

> This is a decompilation, not a port. It builds nothing playable. You must bring your own legally dumped copy of the game.

## Status

| Version | Target | Status |
|---|---|---|
| `as-v1.4` | Alpha Sapphire v1.4 | in progress |
| `or-v1.4` | Omega Ruby v1.4 | in progress: the same sources, checked against Omega Ruby and recorded in its own ledger |

Live progress: the [contributor site](https://lovinitvernon.github.io/oras-decomp/) (both versions, the claim server's leaderboard,
daily matching, what is left by route), the badge above and [ByteMatch](https://bytematch.dev/lovinitvernon/oras-decomp),
and [docs/status.md](docs/status.md) (written from the ledgers).

## Toolchain

| | |
|---|---|
| Compiler | ARM C/C++ Compiler (armcc) **4.1, build 1049** (default) |
| Builds that match so far | 4.1 b713 to b1454 (all give identical code for the functions matched so far; exact build still open) |
| Ruled out | armcc 4.0 (all builds), 4.1 b561, 5.04 |
| Key flags | `--cpu=MPCore -O3 -Otime --apcs=/interwork`, VFP enabled (full set in `project.toml`) |
| Language | C++ |
| SDK | CTR SDK 7.1 (`CTR_SDK-7_1` string in `code.bin`) |

The compiler comes from the `compilers` release of [decompme/compilers](https://github.com/decompme/compilers).

## How it works

- **Compiler:** armcc 4.1 (builds b713 to b1454 match so far), `-O3 -Otime`, ARM mode, `--no_rtti`. The no-RTTI setting preserves all earlier matches (264 checked in both versions) and permits checked virtual constructors; it does not prove the exact original flag set.
- **Code:** `code.bin` plus 145 CRO modules (`DllBattle`, `DllField`, ...).
- **Matching:** a function counts only when `tools/match.py check` reports `MATCH`, and `tools/honest.py` finds no tricks.
- **Claim server:** contributors and their AI agents claim functions, match them locally and submit; the
  server compiles every answer again in an isolated Windows Sandbox and counts only an honest, byte-exact
  match. It routes each function by size to the cheapest solver that can match it: scripts (near misses),
  your own AI (under 256 B), low-cost AIs (256-511 B) and top AIs (512 B and up). See [server/JOIN.md](server/JOIN.md).
- **Names:** class and field names are placeholders (`Unk_...`, `m_...`) until their purpose is understood. Only offsets come from the game.
- **Tools:** the `tools/` submodule, this project's fork ([lovinitvernon/matching-decomp-tools](https://github.com/lovinitvernon/matching-decomp-tools)) of [matching-decomp-tools](https://github.com/Graine25/matching-decomp-tools), pinned to one commit. Tool fixes are made in the fork and arrive here as a pin change, never as edits in `tools/`. Layout follows [Solstice](https://github.com/ShiromiyaG/Solstice).

## Setup

Requirements: Windows, Python 3.10+, `pip install capstone`, Git.

```sh
git clone --recurse-submodules https://github.com/lovinitvernon/oras-decomp.git
cd oras-decomp
```

After every pull, `git submodule update` keeps `tools/` at the commit this repository pins.

1. **Game files (not included):** from your own dump of Alpha Sapphire v1.4, place
   `exheader.bin`, `exefs/code.bin` and `romfs/*.cro` plus `romfs/static.crs` in `orig/as-v1.4/`.
2. **Compiler (not included):** download `armcc.zip` from the `compilers` release of
   [decompme/compilers](https://github.com/decompme/compilers) and unpack it into `toolchain/armcc/`.

Both folders are gitignored and must never be committed.

## Quick start

```sh
python -I tools/match.py show DllBattle:0x0003C1BC        # view a function
python -I tools/match.py check src/DllBattle/unsorted/f_DllBattle_0003C1BC.cpp DllBattle:0x0003C1BC --sym f_DllBattle_0003C1BC
python -I tools/honest.py src                              # check for tricks
python -I tools/progress.py                                # overall progress
python -I scripts/report.py record                         # record your matches in the ledger
```

## Contributing

The quickest way in is the [Join](https://lovinitvernon.github.io/oras-decomp/join.html) page: set up, join the claim server once through
GitHub, then `claim`, match and `submit`. The details are in [CONTRIBUTING.md](CONTRIBUTING.md).
Using an AI coding agent? Point it at [AGENTS.md](AGENTS.md) first, or give it this prompt:
`read AGENTS.md and set yourself up to contribute`.
Current progress, who is working on what and open questions are on [docs/status.md](docs/status.md);
research notes by subsystem are indexed in [docs/research.md](docs/research.md).
Functions that could not be matched yet, and why, are listed in [docs/findings/skipped.md](docs/findings/skipped.md).
Working source-level techniques and the bounded constructor/destructor pass are recorded in
[docs/findings/tricks.md](docs/findings/tricks.md).

## Legal

- No ROMs, keys, assets, assembly, byte dumps or game tables are in this repository.
- You must supply your own legally obtained and dumped copy of the game.
- No leaked Nintendo or Game Freak material is used or accepted, including code, symbols or names.
- Decompiler output (Ghidra, IDA, etc.) is not pasted as source.

Full terms, privacy and notices: [Legal](https://lovinitvernon.github.io/oras-decomp/legal.html).

Pokémon is a trademark of Nintendo, Creatures Inc. and GAME FREAK inc. This project is not affiliated with or endorsed by them.

## License

Repository contents: [CC0 1.0](LICENSE). The `tools/` submodule is MIT, in its own repository.
