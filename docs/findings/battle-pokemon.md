# What the game remembers about a Pokemon during a battle

For each Pokemon in a battle the game keeps one block of data. This is what is in it. The code is in
`include/DllBattle/BattlePokemon.h`. The number in front is the place in the block (hexadecimal).

"Sure" means that the game's own code shows it. "Guess" means that it looks that way, but nothing proves it.

## Who it is

| Place | Name | What it is | |
|---|---|---|---|
| 000 | savedPokemon | the way to the Pokemon in your team that stays after the battle | sure |
| 004 | illusionPokemon | the Pokemon it pretends to be (Zoroark's Illusion) | sure |
| 008 | experience | its experience points | sure |
| 00C | species | which Pokemon it really is; a transformed Ditto is still Ditto here | sure |
| 0F4 | currentSpecies | which Pokemon it is at the moment; a transformed Ditto is the copied one here | sure |
| 018 | level | its level | sure |
| 019 | id | its number in this battle, 0 to 23 (four teams of six) | sure |
| 01B | originalForm | its own form, which it goes back to when it leaves | sure |
| 01B | isTransformed | whether it used Transform | sure |
| 01B | hasIllusion | whether it looks like another Pokemon right now | sure |
| 103 | gender | male, female or none | sure |
| 153 | form | the form it has right now | sure |

## Health, items and ability

| Place | Name | What it is | |
|---|---|---|---|
| 00E | maxHealth | the most HP it can have | sure |
| 010 | health | the HP it has now | sure |
| 012 | item | the item it holds | sure |
| 014 | usedItem | the item it used up, for Recycle and Harvest | sure |
| 016 | originalAbility | the ability it goes back to when it leaves | sure |
| 14E | ability | the ability it has now | sure |
| 208 | substituteHealth | the HP of its Substitute, 0 if there is none | sure |

## Stats

| Place | Name | What it is | |
|---|---|---|---|
| 0F6 | stats | Attack, Defense, Special Attack, Special Defense, Speed | sure |
| 100 | types | its types; the third comes from a move such as Trick-or-Treat | sure |
| 104 | stages | how far each stat, accuracy and evasion was raised or lowered; 6 is normal, 0 to 12 | sure |
| 10C | efforts | the points (EVs) it gains by fighting: the sum, one for each stat, and "something changed" | sure |
| 150 | weight | its weight | sure |
| 155 | criticalStage | how much its chance of a critical hit was raised | sure |

## Moves

| Place | Name | What it is | |
|---|---|---|---|
| 116 | moves | its four moves, each twice: its own one, and the one it has now (after Mimic, for example) | sure |
| | move, points, maxPoints, pointUps | which move, PP left, most PP, how many PP Ups | sure |
| | isOwn | whether the move it has now is its own | sure |
| 152 | moveCount | how many moves it has | sure |
| 157 | lastMoveType | the type of its last move | sure |
| 15C | sameMoveCount | how often it used that move in a row (Fury Cutter) | sure |
| 160 | lastMove | its last move (Mirror Move, Protect) | sure |
| 162 | encoreMove | the last move as Encore, Disable, Torment and Spite see it; how it differs from lastMove is not known | guess |

## What happened to it

| Place | Name | What it is | |
|---|---|---|---|
| 01C | conditions | 38 places for sleep, poison, confusion, Taunt, Encore and so on, each with how long it lasts | sure |
| 166 | turnFlags | yes/no notes for this turn: it acted, it was hurt | sure |
| 169 | stateFlags | yes/no notes until it leaves: in the air, under water, under the ground, Minimize, Focus Energy ... | sure |
| 16D | counters | small counters: Stockpile, Protect in a row, Sky Drop's partner | sure |
| 172 | hits | the last hits it took: move, damage, who did it; six for each of three turns | sure |
| 202 | hitCounts | how many hits are noted for each turn | sure |
| 205 | hitRow | which of the three turns is the present one | sure |
| 210 | rules | the way to the effects on the whole field, such as Wonder Room | sure |

Some conditions have a number but no name yet: 8, 9, 10, 18, 20, 21, 26, 28, 33 and 35.

## Not understood yet

These keep a name that starts with `unk_` ("unknown"). Some have a guess beside them in the code:

- 0B4: one small number for each condition, cleared together with it.
- 156: perhaps how many different moves it used.
- 158: perhaps how many turns it has been in.
- 16C: more yes/no notes, kept when it leaves.
- In each move: perhaps "used since it came in" and "used at least once". In each hit: perhaps the type of the move.
- Nothing known: 01A, one bit of 01B, 0DA, 10B, 154, 15A, 15E, 15F, 164, 206, 20A, 20C, 20D.
