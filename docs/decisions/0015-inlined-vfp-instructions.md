---
status: decided
decider: maintainer
raised: 2026-12-24
raised_by: Claude
decided: 2026-12-24
---
# May the checker accept a call that the linker replaced with one VFP load or store?

## Context
The game's linker writes the body of a one-instruction function in place of a call to it. `tools/match.py`
models this (`inlined()`, and `dropped()` of [0012](0012-setters-only-inlined-by-the-linker.md)), but never for a
VFP instruction (`plain_instruction()`).

A constructor of a vector from three floats, compiled out of line, is one instruction and a return:
`vstmia r0, {s0, s1, s2}`. The open vector shapes of [tricks.md](../findings/tricks.md) are calls to it. With the
constructor only declared, natural sources give every word of the game but that call. A trial that allowed this one
replacement, in memory and with `tools/` unchanged, found no difference in both versions, with the default set and
with `fpreg`:

| Function | Source | Before |
|---|---|---|
| `0x0039B594` | a setter: `v = Vec3(x, y, z)` | open in tricks.md |
| `DllField:0x0007E1E0` | `b = 0; v = Vec3(0, 0, 0)` | open in tricks.md, skipped.md |
| `DllField:0x000C6298` | a constructor with the vector in its init list | open in tricks.md, skipped.md |

What the game shows (direct ARM calls of `functions.csv`, Alpha Sapphire):

- About 30 functions are one VFP load or store of a single float and a return. No direct call goes to any of them.
- Five calls go to one-instruction VFP functions: two that save or load `d16` to `d31`. The rule should not cover
  those (another register bank, and code that looks written in assembly).
- No function is `vstmia r0, {s0, s1, s2}` and a return, as when every call was replaced.
- 790 unmatched functions (594,552 B) hold that instruction, 332 of them (81,232 B) up to 400 bytes. This is an upper
  limit: the compiler also writes the instruction itself (36 matched functions have it), and other things can
  keep a function open.

Not shown: the linker itself was not run (it is not in the toolchain), so the rule rests on the game's code.

## Options
1. Keep the checker as it is: these functions stay open.
2. Accept one VFP load or store of single-precision registers, not relative to pc, by the same rules as a plain
   instruction, in `inlined()` and `dropped()`. The vector's constructor then goes in `src/<program>/inlined/`, as 0012
   says. A change in `tools/`, by the [tools fork policy](../findings/tools-fork-policy.md), with synthetic tests and
   all matches checked again.
3. Accept only `vstmia r0, {s0, s1, s2}`. Narrower, but a special case for one function.

## Recommendation
Option 2. The risk is a source that calls such a function where the game's compiler wrote the instruction itself. The
rules of 0012 limit it: the instruction must be exactly the callee's, and a source must say what shows the call (here,
the arguments moved to s0 to s2, and `lr` saved where nothing is called).

## Decision
Option 2, approved by the maintainer on 2026-12-24. `single_transfer()` in `tools/match.py` (62fb14c) accepts a load or
store of single registers, not relative to pc; double registers, arithmetic, `vmov` and conditional instructions are
still refused. Synthetic tests are in `tools/test_inlined_only.py`. All recorded matches of both games were checked
again: none lost.

The vector is `Unk_Vector3` (`include/Unk_Vector3.h`), its constructor `src/<program>/inlined/Vector3.cpp`, once per
program that needs it. The three functions above match with it.
