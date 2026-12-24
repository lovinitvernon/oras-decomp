# The Berry Picker: rules of the minigame in `DllNuts`

`DllNuts` (`app::nuts2`) is the berry game of Pokémon-Amie. This file gives its rules in plain words, read on
24 Dec 2026 in Alpha Sapphire v1.4.

**These are readings, not matches.** The functions named here are still open, so nothing here counts as decompiled.
The class names are the game's; every other name is a guess. The numbers of the level tables are game data: this file
says where they are and what each column does, not what they hold.

## In short

Three Pokémon stand in front of you. Each shows a bubble with the berry it wants. You drag one of the berries at the
bottom onto that Pokémon before it loses patience. Every right berry is one point. The points give a rank, and the rank
gives the reward.

## The parts (`Process`, made in `0x7780`)

| At | Class | What it does |
|---|---|---|
| +0x34 | — | the round: level, time left, tries left, best score, best rank |
| +0x68 | `Demo` | the start animation |
| +0x6C, +0x70 | `BackgroundRear`, `BackgroundFront` | the background; the clock and the questions |
| +0x74 | `Nuts` | the berries you drag |
| +0x78 | `FallNuts` | the falling berries at the end |
| +0x7C | `Balloon` | the ten bubbles, one for each berry; it counts the points |
| +0x80 | — | the wishes: who wants what, and when |
| +0x84 | `Model` | the three Pokémon |
| +0x88 | `Score` | the result: points and rank |
| +0x8C | `Reward` | the reward |

## The steps of a round (`0x5E98`, state at +0x30)

| State | Function | Step |
|---|---|---|
| 0, 1 | `0x5E98` | fade in, wait for the models |
| 2 | `0x614C` | start animation |
| 3 | `0x62E0` | play |
| 4 | `0x6CEC` | change to the result, waiting 30 steps |
| 5 | `0x6838` | falling berries, the points count up |
| 6 | `0x6EEC` | change back, waiting 30 steps |
| 7 | `0x664C` | the rank |
| 8 | `0x6A70` | the reward, then "again?": yes starts a new round (`0x7010`), no goes on to 9 |
| 9, 10 | `0x5E98` | fade out and leave |

## Levels and the end of a round

- There are four levels, 0 to 3. Level 3 is the endless one.
- Levels 0 to 2 last 1,800 steps (`0x7780`, `0x7010`). The clock shows the steps left divided by 30 (`0x11C0`), so that
  is 60 seconds on the clock. When 180 steps are left the clock changes its animation.
- Level 3 has no clock. It ends after three misses (`0x62E0`). A wrong berry and a wish that runs out both count as one.
- On levels 0 to 2 a miss does not end the round and takes no points away.

## Which berry is asked for (`0x09E8`, `0x0E34`)

- The berry is drawn at random from the berries of the level, each as likely as the next. How many a level has is the
  first word of its entry at `0x10D38` (0x7C bytes for each level).
- A berry that is already wished for is drawn again. So two Pokémon never want the same berry at once.
- Which of the three Pokémon wants it is drawn at random too, among those without a wish.

## How fast the wishes come

Each level has rows of 0x2C bytes at `0x9048`, up to 90 for each level. One row is one wave:

| At | Meaning |
|---|---|
| +0x00 | up to this many steps an answer counts as quick |
| +0x04 | how many wishes there may be at once |
| +0x08 | how many wishes the wave has |
| +0x0C, +0x10 | the longest and the shortest patience |
| +0x14 | how much the patience shrinks with each wish |
| +0x18 | the random part that is added to the patience |
| +0x1C, +0x20 | the longest and the shortest wait before a wish |
| +0x24 | how much that wait shrinks with each wish |
| +0x28 | the wait after a quick answer, used instead |

- **Wait** (`0x09E8`): starts at the longest and shrinks with each wish, but never below the shortest. The first wishes
  of a wave, as many as may be open at once, come after 15 steps.
- **Patience** (`0x0E34`): the current patience, less the shrinking, plus a random part, kept between the shortest and
  the longest.
- **Next wave** (`0x0CE8`): when all wishes of the wave are over. Levels 0 to 2 have three waves and stay in the third.
  The second and the third call `code.bin` with 1.125 and 1.25, most likely the speed of the music.
- **Endless level**: the order of the rows is a list of 90 numbers at `0xCE28`. A number of 1,000 or more is not a row
  but a jump: the place in the list becomes that number modulo 90. After the end it starts over.

## Dragging and answering

- The touch panel says which berry is held (`0x48BC`). The berry follows the pen, and on letting go it is checked
  against the picture areas of the three Pokémon (`0x2600`).
- `0x585C` compares: the berry dropped on a Pokémon must be the one it wants.
  - Right: one point (`Balloon` +0x21C, at most 9,999). A quick answer has its own animation and is counted a second
    time at +0x220. It gives no extra point; its gain is that the next wish comes sooner.
  - Wrong: a miss, counted at +0x224. The wish is over.
- `0x0750`: when the patience runs out the wish is a miss as well. 15 steps before that the bubble starts its warning.
- When the time is up, open wishes close without a miss.

## Rank, best score and reward

- `0x3A68`: seven limits for each level at `0xD594` (0x318 bytes for each level) turn the points into a rank from 0
  to 6. The first limit is 0 on every level, so a round without points still gets rank 0. The value 8 means that no
  rank is set yet.
- If the points beat the best score, the result shows the new record.
- `0x664C`: reaching rank 3 or better on a level for the first time sets a flag at +0x50. The question at the end then
  shows another text (`0x13F8`), most likely that the next level is open.
- `0x4354` saves: the best score, the best rank, and for each of the three Pokémon two values. One rises by an amount
  that depends on the rank, up to 255 (most likely affection). The other falls by 110, down to 0 (most likely fullness).
- The reward is a row of 26 amounts for each level and rank, in the same table from +0x40, 0x68 bytes for each rank.
  Every row holds something, so even rank 0 gives a reward. The 26 kinds are most likely the Poké Puffs.
- If the player would then have more than 100 of them, a second flag at +0x51 is set for the text at the end.

## Not settled

- What the calls into `code.bin` do is guessed from their values: the music speed, affection, fullness, Poké Puffs.
- Whether one step is one picture or two: the clock only shows that the game counts 30 steps as a second.
- Who reads the counts at +0x220 and +0x224.
