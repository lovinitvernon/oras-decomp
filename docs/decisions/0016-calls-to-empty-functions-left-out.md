---
status: decided
decider: maintainer
raised: 2026-12-24
raised_by: Claude
decided: 2026-12-24
---
# May the checker accept a call to an empty function that the game has no copy of?

## Context
The game's linker writes `mov r0, r0` in place of a call to a function that only returns. `tools/match.py` models
this (`inlined()`), reading the callee at its address. When every call was replaced, the linker can leave the function
itself out, and then there is no address to give. [0012](0012-setters-only-inlined-by-the-linker.md) covers this for
functions of one instruction, not for empty ones.

It stops 35 copies of the module control of `nn::ro` (172 B each, 6,020 B;
[module-copies.md](../findings/module-copies.md)). What the game shows, in both versions:

- 145 modules carry the function. Its code words are the same in all of them, but for the addresses in its pool. 110
  match, with the two calls of the error case going to an empty function of the module.
- Exactly 35 modules hold no function that only returns, and they are exactly the 35 open ones.

Not shown: which empty function was called, and the linker itself was not run (it is not in the toolchain).

## Options
1. Keep the checker as it is: the 35 stay open.
2. Let a source of `src/<program>/inlined/` define an empty function too, by the rules of 0012, and only for a program
   that holds no function that only returns.
3. Accept a `mov r0, r0` for a call to any function that is only declared. Too wide: any call could be explained away.

## Recommendation
Option 2. The risk is a source that calls a function the game did not have, to explain a `mov r0, r0`. The condition on
the program limits it to these 35 modules, and each such function is written down with what shows the call.

## Decision
Option 2, approved by the maintainer on 2026-12-24. The rule is in `dropped()` of `tools/match.py`, with
`has_empty()` (d8079ab); the synthetic tests are in `tools/test_inlined_only.py`. The empty function is
`Unk_RoReport` in `src/<module>/inlined/RoReport.cpp`. It is not a `//!` line, so nothing counts it.
