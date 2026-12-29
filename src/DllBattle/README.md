# The battle code

Everything that happens in a battle: whose turn it is, damage, moves, abilities, items, and what you see on both screens.
Names in the game's own data are used where there are some. All other folder names are ours, picked by reading the code;
a file in the wrong place can simply be moved.

## What a move, an ability or an item does: `btl/events/`

The game has a table with a number for each move, ability and item, and the functions that carry it out.

| Folder | What is in it |
|---|---|
| `moves/` | what a move does, by its English name: `Teleport.cpp`, `Detect_Protect.cpp` (two moves with the same code) |
| `abilities/` | the same for abilities: `Guts.cpp` |
| `items/` | the same for held items and berries: `LightBall.cpp` |
| `sides/` | effects on one side: Reflect, Spikes, Tailwind |
| `field/` | effects on everybody: Trick Room, Gravity |
| `positions/` | effects on one place: Wish, Healing Wish |
| `shared/` | files with pieces of several kinds, and helpers |
| `system/` | how such an effect gets started, for all of them |

`Guts.cpp` gives the list of what Guts reacts to. `Name_<address>.cpp` is one of the functions in such a list.
`Name_and_2_more.cpp` is shared by three; the comment at the top of the file names them.
`EventHandlers....cpp` holds several such functions of different moves, abilities or items.

## The rest of `btl/`

| Folder | What is in it |
|---|---|
| `main/` | start and end of a battle |
| `flow/` | how a turn runs: order, using a move, what happens after |
| `server/`, `client/`, `adapter/` | one side decides, the other carries it out and shows it, and how they talk |
| `calc/` | damage, type chart, chance |
| `conditions/` | sleep, poison, confusion and the like |
| `pokemon/` | the data of a Pokemon in battle, teams and places; `include/DllBattle/BattlePokemon.h` says what each field is, `docs/findings/battle-pokemon.md` the same in plain words |
| `field/` | weather and terrain |
| `opponent/` | how the computer picks its move |
| `text/` | battle messages |
| `view/` | what you see: `camera/`, `models/`, `commands/` (steps of the move animations), `upper/` and `lower/` screen, `core/` for the rest |
| `app/` | the menus on the touch screen, one folder for each |
| `BattleMainProc/`, `BattleViewSystem/`, `Btlv.../` | classes whose names stand in the game itself |

## Beside `btl/`

`app/capture/` is the demo of catching a Pokemon, `app/travelPokeDemo/` a demo with a travelling Pokemon (a guess from its
name). `gfl/`, `nn/` and `xy_system/` hold pieces of code that other parts of the game use too, sorted by the class names
in the game. `shared/` holds small helpers and `inlined/` functions that exist only inside their callers. `generated/` is written by the tools, never by hand. New matches land in `unsorted/`
until someone knows where they belong.

`f_DllBattle_<address>`, `Unk_...` and `unk_...` are placeholders: nobody has named them yet.
