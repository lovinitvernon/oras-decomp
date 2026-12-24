# The field's events: `gamesystem::GameEvent`

77 functions of `DllField` (27,392 B) make an object of a class derived from `gamesystem::GameEvent` (23 Dec 2026).
The class names are the game's (`vtables.csv`); every other name is a guess.

## The class

- 0x18 bytes: the vtable, two words, the heap at +0xC, a word, and at +0x14 the module that holds the event's code
  (0 when it is in `DllField`). Constructor `0x001094C4`, which takes the heap: matched.
- Six virtual functions: the two destructors and four pure ones.
- The manager of the events (the level's +0x18) gives its heap through `0x0012BC9C` and takes the event through
  `0x00108D40`; `DllField` reaches them by the imports `0x00000C18` and `0x00000C28`, and the constructor by
  `0x00000C20`.
- One template makes an event on the manager's heap and adds it. Its evidence: with the steps written in each function
  5 to 22 words differ in ten functions; with the template all ten match (`0x0009529C` also needed one member read
  earlier). `0x0007E7C0` and `0x000189E0` were only tried with it and match; `0x0005B164` matches either way.
- A member set before the vtable is written belongs to a base. So `EventEntranceOutPerformanceBase` is the base of the
  other seven of that name, and the gym events share one that sets +0x18 to +0x2E.

## State

- 21 of the 27 functions that take nothing from another module match in both games (`src/DllField/field/`, one in
  `app/battle_house/`), with six constructors named in `symbols.txt` (owner-approved, 23 Dec 2026).
- Open: `DllField:0x0006146C`, `0x0001880C` (drafted, most words differ); `0x0005B8F4`, `0x00055060`, `0x0001F41C`,
  `0x00019564` (not drafted).
- The other 50 (22,324 B) take a vtable or a global from another program, which the check confirms since
  [decision 0014](../decisions/0014-words-from-another-module.md). 34 match in both games, two of them
  (`0x00095A00`, `0x0005C558`) with one import each named in `symbols.txt` (owner-approved, 23 Dec 2026).
- Open of these 50, all in `DllField`:

| Function | State |
|---|---|
| `0x00095164`, `0x000558AC` | 2 and 3 words: the order of two stores, the order of the arguments of `0x00002C00` |
| `0x00095CE8` | the same steps as `0x00095164`, then a `switch` that turns 0, 1, 2 into 2, 1, 0; 32 of 59 words differ at best |
| `0x0005DD88` | matches only with a local that nothing uses, which is not accepted |
| `0x000192E4`, `0x00098E28`, `0x000233D4`, `0x0005F1C8` | drafted, the same steps; registers or the stack differ |
| `0x00053130`, `0x0005AA68`, `0x00018380` | the vector shape of [tricks.md](tricks.md), solved 24 Dec 2026: to be drafted again |
| `0x0001A5C8`, `0x00021AF8` | take the address of the module's zeroed data, which the check does not confirm; `0x00021AF8` also holds a second function, at `0x00021B20` |
| `0x00019E20` | drafted, 329 words for 325: the direction vector is at sp+0 in the game, where the last argument of `0x00000E00` is also stored, and at sp+4 in ours; scopes, and steps that return the vector, do not change it |
| `0x0002CE24` | drafted whole (`EventFieldSkillSwimOn`, Surf; `fpreg`): about 40 of 488 instructions differ. Helped: the matrix 8-aligned, the frame count of each kind of water from an inline function (three calls of `0x00000B40` for equal values), the two tables as one array. Open: a word of padding after one vector, the load of the field's +0x164 (the game copies the field first), the order of the loads in the step from +0x2C to +0x38 |
| `0x00021DDC` | drafted whole: 877 of 1,003 instructions line up (`fpreg`), 1,011 in ours. Helped: inline steps that return whether they did something (the slope, the talker, the step count), a position passed by value, a setter for +0x28. The store to +0x24 near the end is a call the linker replaced ([0012](../decisions/0012-setters-only-inlined-by-the-linker.md)). Open: the frame (0xA0, ours 0xA8), the read of the list at +0x1A8 (ours keeps the offset in a register), the order of the arguments of `0x00001508`, where one early exit is placed |

## What the script commands and the player's events needed

- `set=fpreg` ([decision 0010](../decisions/0010-fpreg-without-float-copies.md)): with the default set the same sources give other
  registers. The exceptions are the two of `EventNormalLose`, which match with the default set.
- Three more shared steps, in `include/DllField/FieldEvent.h`: an event whose code is in a module of its own (the module
  is loaded first), and both kinds between getting the script's context and giving it back.
- `include/DllField/EventMoveBase.h`: the base of the events that move the player, 0x30 bytes. A byte at +0x2F belongs
  to it; without it the derived members start 1 byte early.
- The gym's gates: the word before the 11 gates belongs to one class with them, and its constructor clears it.
- A chain of `if` with `||` where the game compares in the order written; a `switch` gives a search tree.

- `0x00381D8C` (`H3dResMaterialAnim`'s constructor): 10 of 12 words. The form that matches `H3dResSkeletalAnim`'s
  (`0x00381F48`) pairs +0x4 with +0x8 in one store; the game pairs +0x8 with +0xC.
