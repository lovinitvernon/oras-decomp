# 2026-12-21: functions with `nw::ut::MoveArray` inlined: no match yet

Follow-up to [the first `MoveArray` report](2026-12-21-movearray-scenetraverser.md). **Nothing here is
matched or recorded.** Five functions were worked on, with `set=fpreg` closest for all. "Left" counts
instructions after aligning both listings, without address constants; `match.py` says `DIFFER` for each.

| Function | Size | What it is (names are guesses) | Left |
|---|---|---|---|
| `0x0031C5B4` | 360 B | attach a child to a scene node | 2: one constant is set later than in the game |
| `0x002FDADC` | 144 B | start of the animation evaluator's base | 5: `r0` for `r1` |
| `0x00541498` | 580 B | add to the render queue and make its sort key | 6 |
| `0x002F01CC` | 532 B | start of an animation evaluator, inlines `0x002FDADC` | 7 |
| `0x002F9B54` | 516 B | create a hemisphere light and attach it | about 30 |

Not started: `0x002EBFE4` and `0x002EB558` (the same shape as `0x002F9B54`, for the ambient and vertex
lights), `0x00540D28`, `0x002FBD98`.

## What holds the last three back

The game loads a member, tests it, and loads it again in the next block with nothing stored in
between: the allocator in `Reserve` (`0x002F01CC`, `0x002F9B54`), the capacity word (`0x002F01CC`),
the queue entry's command (`0x00541498`). Our compiler keeps the first load. In `0x0031C5B4`, with the same
`Reserve` inlined, the game keeps it too.

Ruled out as the cause, on the sources at hand:

- the compiler: 4.1 builds b713 to b1454 give the same score on each source; 4.0 and b561 do not
  compile them with these flags; 5.04/b82 is further off;
- `-O2`, `-Ospace`, `--no_autoinline`, `--exceptions` (all further off), and eight switches that change
  nothing;
- the depth of inlining, dead checks added before the array code, repeated checks in `Reserve`.

## What helped

- `0x0031C5B4`: `Reserve` calls `Alloc` through a local copy of the allocator, taken after the checks.
  Not yet tried on the 19 matched functions, so `MoveArray.h` is unchanged.
- `0x0031C5B4`: owner and array are one member with its own attach method.
- `0x002F01CC`: the old buffer is released by a helper that takes the allocator and the pointer
  by reference and tests the pointer again; allocating through a helper that tests the allocator
  again gives the game's order of instructions.
- `0x00541498`: the 8-byte key is copied as two words; the "cached" flag is tested by bit index
  (`Unk_BitFlag::IsOn`, [compiler idioms](../findings/compiler-idioms.md)); kind 1 never uses the cached key.

`match.py check` prints only the first 40 differing words. A script that reads its output to rank
sources takes the rest as equal; rank on the whole listing instead.
