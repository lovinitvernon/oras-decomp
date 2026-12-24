---
owner: Gauge
branch: match/short-methods
worktree: oras-decomp.worktrees/short-methods
since: 2026-12-24
scope: open functions up to 128 bytes without a recorded try in DllSequence, DllUSSecretBase, DllSangoZukan, DllSparring, DllPokeList and DllBattleMatch; later all of DllNuts
next: DllSequence, DllPokeList and DllUSSecretBase are mostly done; then DllSangoZukan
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

Open in DllPokeList (header `include/DllPokeList/Operator.h`, mine), same day:

- The start of an operator (`0x2830`, `0xC008`, `0xC748`, `0xCEA0`, `0x470C`): 9 or 10 words off
  with fpreg. The game does not share the zero it stores in the slot with the later zeros.
- `0xE47C` (4 words off), `0x662C` (a constructor whose base, import `0x194`, has no name).

Open in DllUSSecretBase (header `include/DllUSSecretBase/GoodsModel.h`, mine), same day:

- Position plus offset (`0x88A0`, `0x8900`: 9 words; `0xEBE4`, `0xECA4`: 2), the two matrices
  (`0xEF38`, `0x10748`), a rectangle's test (`0x100D4`, `0x106BC`: 4 and 5; `0xF720`: 8).
- Walks over a list (`0x1031C`, `0x10380`, `0xE5C0`), the entries' constructor (`0xE00`: 11), `0x15E8`
  (5) and `0x7B34` (2).

DllNuts (Berry Picker) comes after the short functions, at low priority: matches as usual, and its
rules in plain words with the functions' addresses in a findings file. A reading of a function
that does not match is marked as one and is not counted.
