---
owner: Gauge
branch: match/short-methods
worktree: oras-decomp.worktrees/short-methods
since: 2026-12-24
scope: open functions up to 128 bytes without a recorded try in DllSequence, DllUSSecretBase, DllSangoZukan, DllSparring, DllPokeList and DllBattleMatch; later all of DllNuts
next: DllSequence is mostly done; its open shapes, then DllUSSecretBase
---
# Short virtual methods

The commands of DllSequence share one description, `include/DllSequence/Command.h` (mine). Not
touched: `tools/`, `scripts/`, `config/as-v1.4/symbols.txt`, DllField, DllBattle.

Open in DllSequence, tried on 24 Dec with both flag sets:

- A field plus a step times the frame (`0x5750`, `0x9714`, `0x6D34`, `0xB2C4` and their twins):
  three products, then three sums. Vec3 operators, with and without constructors, order the
  loads differently.
- Calls that load an integer straight into a float register before the conversion (`0x12AC`,
  `0x8FF0`, `0xEAA8`).
- A pointer to `0x4C` bytes made and handed on (`0x6C7C`, `0x8248`, `0xAA8C` and twins).
- `0x1221C` has the game's bytes, but the constructor it calls (import `0x598`) has no name yet.

DllNuts (Berry Picker) comes after the short functions, at low priority: matches as usual, and its
rules in plain words with the functions' addresses in a findings file. A reading of a function
that does not match is marked as one and is not counted.
