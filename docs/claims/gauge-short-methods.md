---
owner: Gauge
branch: match/short-methods
worktree: oras-decomp.worktrees/short-methods
since: 2026-12-24
scope: open functions up to 128 bytes without a recorded try in DllSequence, DllUSSecretBase, DllSangoZukan, DllSparring, DllPokeList and DllBattleMatch; later all of DllNuts and DllTitle
next: the longer functions of DllNuts, smallest first; later the title screen's main step 0x18184 and its set-up 0x175D8 (open ones below)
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

Open in DllSangoZukan, 24 December (words off, best set):

- `0x23D0`, `0xA6D8` (1), `0x189C` (4), `0xB070` (3), `0xB11C` (7), `0x12EAC` (6), `0x162BC` and
  `0x17FF0` (2, fpreg), `0x16268` (14), `0x17B00` (21), `0x1854C` (12).
- The three request lists' destructors (`0x2B6E8` to `0x2B884`): 6, two registers swapped, when the
  loop keeps the old entry and moves on before it deletes.
- The constructors `0x27AB8`, `0x27DBC` (4), `0x28758` (7), `0x179FC` (9), and the vector transition's
  destructors `0x2B60C` (4) and `0x2B5A4`.

Open in DllSparring, 24 December (words off, best set):

- `0x11088` (6), `0x135AC` (8), `0x16DBC` (5), `0xA3F8` (4), `0xCFD8` (27), `0xEFCC` (11),
  `0xFD18` (15), `0x10760` (2).
- Not tried: the actors' makers with their constructor expanded (`0x10C48`, `0x10D08`, `0x10D54`,
  `0x10C94`, `0x10FCC`) and `0x109A0`: they call a base constructor that has no name yet.

DllNuts (Berry Picker) comes after the short functions, at low priority: matches as usual, and its
rules in plain words with the functions' addresses in a findings file. A reading of a function
that does not match is marked as one and is not counted.

Open in DllBattleMatch, tried on 24 Dec with both flag sets:

- The list search and its second copy: `0x561C`, `0x9678`, `0x19E1C`, `0x1B6FC`.
- The place of one constant: `0xF354`, `0x1A234`, `0x16724`, `0x1B160`, `0x1225C`, `0x1A9B0`, `0x9F44`, `0xE6D8`.
- `0xEB04` (one comparison the other way round), `0x1A894` (the first copy matches).
- `0x1915C`: every instruction is the same, the 64-bit shift it calls has no name yet.

DllNuts, 24 December: 35 functions, and the rules in `docs/findings/berry-picker.md`.

- Close, all with `set=fpreg` (words off): `0x3DF0` (2) and `0x4F04` (9), which are registers only, and `0x2554` (11: also
  the order of three constants).
- Also close: `0x5ADC` (2, like `0x3DF0`), `0x7010` (6), `0x48BC` (7, both sets), `0x54A0` (7: ours compares two floats as
  integers). Further off: `0x6EEC` (21), `0x4DA0` (25), `0x11C0` (27), `0x244C` (51), `0x3CC4` (66).
- `0x3EA0` (9): the game stores the last two arguments of one drawing call after the others, ours before them.
- `0x17F8` (10, `set=fpreg`): the game keeps the heap and its neighbour in a register pair, ours loads them one by one.
- Every instruction is right, but the function list joins two functions into one entry: `0x22CC` with `0x2348`, and
  `0x3944` with `0x3A68`. Splitting them needs the owner's yes.
- `0x27B4` and `0x5BC0` (the set-up of the berries and the bubbles) call import `0x338`, which has no name yet.
- Left to the bounty hunters until 28 December: `0x80EC`.
- Not tried: `0x7BEC`, the constructor of `Process`: the base constructor it calls (import `0x6F8`) has no name.

Open in DllTitle, 24 December (words off, best set). The game's own code is the title screen
(`0x11778`, `0x17418` to `0x18AD0`) and the movie scene (`0x15E28` to `0x17418`, `0x1D110` to `0x1D5D8`);
nearly all the rest is the bought-in movie player.

- Title screen: `0x189D4` (18 with the heap handed over by `const` reference: the game loads a zero twice,
  ours keeps it) and `0x175D8` (the set-up, not tried).
- `0x18184`, the main step: the size is right (1,572 bytes). Import `0x768` takes a 64-bit third
  argument. Left: in state 1 the two registers of `m_isShown = true; m_state++` are swapped, so its end is
  not shared with the last branch of state 3, which moves the code after it.
- Movie scene: `0x15F3C`, `0x15FC4` (5: a comparison and two loads the other way round), `0x17278` (8).
- Player, small: `0xE7D8`, `0xE838` (4: a copy through a float register), `0xD610` (7), `0x1B928` (2),
  `0x18BBC` (6), `0x18CC8` (8), `0x18F38` (21). `0x18E74`, the same kind of maker, matches.
