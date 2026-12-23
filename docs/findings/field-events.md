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

- 21 of the 27 functions that take nothing from another module match in both games in a trial that knew six names
  (constructors) that `symbols.txt` does not have. They are not in `src/` until the owner approves the names.
- Open: `DllField:0x0006146C`, `0x0001880C` (drafted, most words differ); `0x0005B8F4`, `0x00055060`, `0x0001F41C`,
  `0x00019564` (not drafted).
- The other 50 (22,324 B) take a vtable or a global from another program, which the check never confirms:
  [decision 0014](../decisions/0014-words-from-another-module.md).
- `0x00381D8C` (`H3dResMaterialAnim`'s constructor): 10 of 12 words. The form that matches `H3dResSkeletalAnim`'s
  (`0x00381F48`) pairs +0x4 with +0x8 in one store; the game pairs +0x8 with +0xC.
