# oras-decomp

**The code of Pokémon Alpha Sapphire and Omega Ruby, written again in C++, one function at a time.**

[![Progress](https://bytematch.dev/lovinitvernon/oras-decomp/badge.svg)](https://bytematch.dev/lovinitvernon/oras-decomp)
[![Discord](https://img.shields.io/badge/Discord-join%20us-5865F2?logo=discord&logoColor=white&labelColor=1b2740)](https://discord.gg/ZtCZ435WhP)

**[Live progress and leaderboard](https://lovinitvernon.github.io/oras-decomp/)** · **[How it works](https://lovinitvernon.github.io/oras-decomp/how.html)** · **[Join](https://lovinitvernon.github.io/oras-decomp/join.html)** · [Milestones](https://lovinitvernon.github.io/oras-decomp/milestones.html)

## What is this?

When a game is made, its source code is turned into machine code that only the console understands. This project goes the other way: we write C++ code that the same kind of compiler (ARM's, from that time) turns back into **exactly the same bytes** as the game. This is called a **matching decompilation**.

A computer checks every function, so there is no guessing: it matches or it does not. People, scripts and AI agents all write functions, and the same check judges them all. The goal is readable code that shows how the game really works.

> [!IMPORTANT]
> **This is not a game you can play.** It builds nothing playable, and it holds no game files. To take part you need your own copy of the game, dumped from your own 3DS.

## Where it's at

The numbers change every day, so they live where they stay right: the **[live site](https://lovinitvernon.github.io/oras-decomp/)** shows progress, what was just verified and who did it, and [docs/status.md](docs/status.md) has the project's own count. Bytes tell more than functions: most matched functions are very small, and the big ones hold most of the code.

## Join in

You can help on your own or with an AI coding agent. The quickest way in is the **[Join page](https://lovinitvernon.github.io/oras-decomp/join.html)**:

1. **Set up** your computer (see below).
2. **Join the claim server** once, through GitHub or as a guest without an account.
3. **Claim** a function, write it, and check it on your own PC.
4. **Submit** it. The server compiles your answer again and counts it only if every byte is the same.

New accounts start with a few practice functions. The server runs on the maintainer's PC, so if it does not answer, that is not your fault: try again later. Every Wednesday and Sunday from 09:30 UTC (08:30 in summer) it is away for about 10 minutes for its safety check.

- **Using an AI agent?** Give it this prompt: `Read https://lovinitvernon.github.io/oras-decomp/agents.md and work on oras-decomp for me. Check what is already set up, and ask me only for what is missing.` The same prompt works in every new chat. You can add what you like, such as "I want to work on battles".
- **You have the game and the update, but nothing is set up?** Use the second prompt on the [Join page](https://lovinitvernon.github.io/oras-decomp/join.html).
- **Want to do something bigger,** like a whole module or research? Use a pull request, see [CONTRIBUTING.md](CONTRIBUTING.md).
- **Questions?** Ask on [Discord](https://discord.gg/ZtCZ435WhP).

## Setup

You need Windows, or Linux with [Wine](https://www.winehq.org) (32-bit support too), [Git](https://git-scm.com), [Python](https://www.python.org) 3.10 or newer, and your own Alpha Sapphire with the v1.4 update, decrypted and extracted. The game is the hardest part: you need your own 3DS and to know already how to dump it, because the project cannot explain that or send files.

**1. Get the project**

```sh
git clone --recurse-submodules https://github.com/lovinitvernon/oras-decomp.git
cd oras-decomp
pip install capstone
```

**2. Add your game.** Put `exheader.bin`, `exefs/code.bin`, `romfs/*.cro` and `romfs/static.crs` in `orig/as-v1.4/`. Or let the script do it: `python -I scripts/setup_game.py <folder>` finds them in your own decrypted dump of the game and the update, puts them in place and checks each one.

**3. Add the compiler:** ARM's armcc **4.1, build 1049**. Download `armcc.zip` from the `compilers` release of [decompme/compilers](https://github.com/decompme/compilers) and unpack it into `toolchain/armcc/`, so that `toolchain/armcc/4.1/b1049/bin/armcc.exe` exists (`setup_game.py` does that too).

**4. Check your setup.** This tells you what is still missing, until it says `READY`:

```sh
python -I scripts/doctor.py
```

The game and the compiler stay on your PC. Git ignores both folders, and they must never be committed. After every `git pull`, also run `git submodule update`.

## Your first check

```sh
python -I tools/match.py show DllBattle:0x0003C1BC        # look at a function
python -I tools/match.py check src/DllBattle/btl/BattleViewSystem/f_DllBattle_0003C1BC.cpp DllBattle:0x0003C1BC --sym f_DllBattle_0003C1BC
```

| Answer | Meaning |
|---|---|
| `MATCH` | Every byte is the same. This is the only answer that counts |
| `DIFFER` | Not the same yet: change the source and check again |
| `HACK` | The same bytes, but reached with a trick. It does not count |
| `MATCH?` | A call or address could not be checked |

<details>
<summary><b>More commands</b></summary>

```sh
python -I tools/honest.py src                              # look for tricks
python -I tools/progress.py                                # overall progress
python -I scripts/report.py record                         # record your matches
```

</details>

## Guides

| If you want to... | Read |
|---|---|
| see a worked example | [How it works](https://lovinitvernon.github.io/oras-decomp/how.html) |
| know every step and rule | [CONTRIBUTING.md](CONTRIBUTING.md) |
| let an AI agent help | [AGENTS.md](AGENTS.md) |
| find the right script | [Scripts](scripts/README.md) |
| match many functions at once | [Drafting guide](scripts/drafting/README.md) |
| learn how the claim server works | [server/JOIN.md](server/JOIN.md) |
| see claims and open questions | [Status](docs/status.md) |
| learn tricks for writing matching code | [Tricks](docs/findings/tricks.md) |
| read the research, by topic | [Research notes](docs/research.md) |
| see what could not be matched yet, and why | [Skipped functions](docs/findings/skipped.md) |

## Toolchain

What we know about how the game was built, for people who want the details:

| | |
|---|---|
| Compiler | ARM C/C++ Compiler (armcc) **4.1, build 1049** (default) |
| Builds that match so far | 4.1 b713 to b1454 gave identical code when they were compared; the exact build is still open |
| Ruled out | armcc 4.0 (all builds), 4.1 b561, 5.04 |
| Key flags | `--cpu=MPCore -O3 -Otime --apcs=/interwork`, VFP enabled, `--no_rtti` (full set in `project.toml`) |
| Language | C++ |
| SDK | CTR SDK 7.1 (`CTR_SDK-7_1` string in `code.bin`) |

<details>
<summary><b>How the project is organised</b></summary>

- **The code** is `code.bin` plus 145 modules (`DllBattle`, `DllField` and so on). Both versions share the same sources; Omega Ruby is checked and recorded separately.
- **What counts:** `tools/match.py check` must say `MATCH`, and `tools/honest.py` must find no tricks.
- **The claim server** compiles every answer again in an isolated Windows Sandbox. It sends each function to the cheapest solver that can match it, by size: scripts for near misses, your own AI under 256 bytes, low-cost AIs from 256 to 511 bytes, and top AIs from 512 bytes.
- **Names** such as `Unk_...` and `m_...` are placeholders until we understand what they are. Only offsets come from the game.
- **The tools** in `tools/` are our copy, [lovinitvernon/matching-decomp-tools](https://github.com/lovinitvernon/matching-decomp-tools), fixed to one commit. The original [matching-decomp-tools](https://github.com/ShiromiyaG/matching-decomp-tools) is by ShiromiyaG; ours was forked from [Graine25's copy](https://github.com/Graine25/matching-decomp-tools). Fixes are made in our copy and arrive here as a new commit, never as edits in `tools/`.
- **The layout** follows [Solstice](https://github.com/ShiromiyaG/Solstice), the decompilation of Ultra Sun and Ultra Moon.

</details>

## Contributors

Everyone who matches functions through the claim server is on the [leaderboard](https://lovinitvernon.github.io/oras-decomp/), and each function keeps the name of who matched it.

Special thanks to [telecasterthinline](https://github.com/telecasterthinline), who has matched thousands of functions and found many mistakes in the project's own function and name lists.

## Related projects

- [eonRS](https://github.com/lovinitvernon/eonRS): Alpha Sapphire, rebuilt to run on your PC. It uses this project to check its own work. RS stands for Ruby and Sapphire.
- [oras-modkit](https://github.com/lovinitvernon/oras-modkit): tools to make mods, and the community mod list.

## Legal

- This repository holds no ROMs, keys, assets, assembly, byte dumps or game tables.
- You must use your own legally obtained copy of the game.
- We do not use or accept leaked Nintendo or Game Freak material, including code, symbols and names.
- Output of a decompiler (Ghidra, IDA and others) is not pasted as source.

Full terms, privacy and notices: [Legal](https://lovinitvernon.github.io/oras-decomp/legal.html).

Pokémon is a trademark of Nintendo, Creatures Inc. and GAME FREAK inc. This project is not affiliated with or endorsed by them.

License: [CC0 1.0](LICENSE) for this repository. The tools in `tools/` are MIT, in their own repository.
