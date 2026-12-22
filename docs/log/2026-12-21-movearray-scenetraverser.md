# 2026-12-21: `nw::ut::MoveArray` and the visits of `nw::gfx::SceneTraverser`

One template, [MoveArray.h](../../include/nw/ut/MoveArray.h), gives the game's bytes for every copy
of `PushBack` tried so far, on its own and inlined, on Alpha Sapphire and Omega Ruby, with
`set=fpreg` (decision 0010; each differs with the default set from the same source).

**Matched and recorded: 19 functions, 5,052 B**: `PushBack` at `0x0054104C`, `0x00541170` and
`0x00541374`; `0x0038408C`, which adds a 16-byte entry; and all 15 visits of `SceneTraverser` from
`0x002F862C` to `0x002F94DC` ([SceneTraverser.cpp](../../src/main/nw/gfx/SceneTraverser.cpp)). The four
small visits match with either flag set and are recorded with the default one.

The visits call the three `PushBack` functions, so these are bound in `config/as-v1.4/symbols.txt`
(approved by the maintainer on 21 Dec 2026). Which node class each array holds is a guess.

## What the template needed

- The old items are copied with `std::uninitialized_copy`. A hand-written loop matches the
  4-byte items but not the 16-byte ones.
- The capacity is read once into a variable in `PushBack`; storing the capacity and appending are
  methods of their own (`SetCapacity`, `PushBackFast`). Written in place, registers differ.
- All the visits are in one source file: the compiler inlines a `PushBack` used once in the file
  and calls one used several times, as the game does.

## Open

- `0x00540A3C` (396 B), `Resize` of an array of 12-byte items: 2 of 99 words. The game tests the
  resizable flag with a shift, ours with a mask; a source that gives the shift (a bitfield, a
  local) breaks other words here or `PushBack`.
- Not tried, with the array inlined: `0x00540D28` (580 B, `Resize`, 64-byte items), `0x00541498`
  (580 B, render queue), `0x002F9B54`, `0x002EB558`, `0x002EBFE4`, `0x002F01CC`, `0x002FBD98`.
