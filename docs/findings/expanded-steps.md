# Steps the compiler expanded: what their form changes

Scope: Alpha Sapphire v1.4, DllPokeList, 24 Dec 2026; the matches hold in both games. Both flag sets
(default and fpreg) were tried for each form.

A step several functions share (choose a place, make the buttons) is expanded in each of them. Its
own form still shows in the result:

- **A constant kept in a saved register through a loop** (`mov r6, r4` before the loop, then
  `movhi r2, r6`), where ours puts the constant in place each time: the expanded step has a **local
  variable**. `CanChoose` returned `!f_41C(f_9A60(this, n))` and was 20 words off, as were the other forms;
  with the call's result in a local first, it matched. Six functions
  (`src/DllPokeList/unsorted/OperatorSteps.cpp`: `0x3C14` and four twins, `0x2B08`).
- **`add r0, r0, slot; strb place, [r0, #0x40]`** against ours `add r3, slot, #0x40; strb [r2, r3]`:
  the store is a member function of the object that owns the array (`state->SetSlot(slot, place)`),
  not an index written in the caller (`0x7A34`, `0x7F78`, `0x817C`).
- **A tail call although a local's address was passed on earlier:** that local belongs to an expanded
  step, so it has ended by then (`SetColors`: `0x3588` and three twins, `0x402C`, `0xBF74`).
- **The value to store loaded before the object's pointer:** the store is a member function that takes
  the value (`drawer->SetFlag(true)`, `0x3588` and its three twins).
- **Two saved registers swapped:** the order of the expanded step's parameters (`0x3510`: the heap
  before the layouts).
- **A callee in the same file is expanded too.** If the game calls it, put it in another file
  (`0x9A60` in `Places.cpp`).
