# The map code

Everything that happens while you walk around: the map itself, the people and Pokemon on it, doors, bikes, field moves,
scripts, berries, the camera, and the touch screen below. The game has no list of its source files for this part. Folders
with names like `PlayerGrid` or `EventReport` carry class names that stand in the game itself. All other folder names are
ours, picked by reading the code; a file in the wrong place can simply be moved.

## The map: `field/`

| Folder | What is in it |
|---|---|
| `main/`, `FieldmapProc/` | starting, running and leaving a map |
| `map/` | the ground: blocks, positions, what is at a place |
| `GridRail/`, `GridVector/`, `PositionRail/`, `PositionVector/` | the ways the game writes down a place: on a grid or free, on a set path or not |
| `player/`, `PlayerGrid/` | you: walking, bikes, riding, surfing |
| `Event.../` | one thing that happens on the map, one folder for each: `EventFieldSkillKairiki` is the move Strength, `EventEntranceOutPerformanceDOOR` is leaving through a door |
| `events/` | helpers that such events use |
| `camera/`, `FieldStereoCamera/` | the camera |
| `nuts/` | berries and their plants |
| `places/` | special places with their own rules, such as gyms |
| `MsgWinUnit/` | text windows on the map |

## Scripts: `field/script/`

Scripts are the small programs in the game's data that tell a story scene what to do. They do it by calling commands.

| Folder | What is in it |
|---|---|
| `commands/` | those commands. The file names are the game's own: `ReserveScript.cpp`. The `ScriptCommands...` files hold many at once, the `SmallCommands...` files the smallest ones; each function there is `ScrCmd_` and the command's name |
| `shared/` | what the commands need to work |
| `PostmanAction.../` | what the postman hands over |

## People and things on the map: `field/mmodel/`

| Folder | What is in it |
|---|---|
| `ActionCmd.../`, `ActionPokeRide0.../` | one single action each: a step, a turn, a jump, a wait. The number with F at the end seems to be its length in frames |
| `ActionCmdAnimation/` | the many actions that play an animation and wait for its end |
| `actions/` | actions where we do not know which one it is |
| `MoveCode.../`, `movement/` | how somebody walks around by themselves |
| `EvType.../` | what makes a trainer notice you |
| `DrawCode.../` | how somebody is drawn |
| `Effect.../`, `FieldMoveModelEffect.../`, `effects/` | footprints, splashes, leaves, the marks over heads |
| `shared/`, `Move3DModel/`, `Move3DModelManager/` | the 3D models in general, and the list of all of them |

## The touch screen while walking: `field/subscreen/`

| Folder | What is in it |
|---|---|
| `FieldMenu/` | the menu |
| `pmn/` | the PokeNav; its pages have names such as `PMN_MapNavi` and `PMN_TvNavi` |
| `pss/` | the Player Search System; `subproc/` has one folder for each job, such as a trade or a battle request |
| `kawaigari/`, `training/`, `report/` | Pokemon-Amie, Super Training, saving |
| `shared/` | used by several of these pages |

## Beside `field/`

`app/pss/` has the windows of the Player Search System, `app/battle_house/` the choices in the Battle Maison,
`app/secret_base/` the window of the Secret Base, and `battleinst/` runs a fight in the Battle Maison. `gfl/`, `nn/`, `proj/`
and `xy_system/` hold pieces of code that other parts of the game use too, sorted by the class names in the game.

`shared/` holds small helpers and `inlined/` functions that exist only inside their callers. `mixed/` has files that gather
functions of parts that have nothing in common; they still have to be split up. `generated/` is written by the tools, never by
hand. New matches land in `unsorted/` until someone knows where they belong.

`f_DllField_<address>`, `Unk_...` and `unk_...` are placeholders: nobody has named them yet.
