---
status: open
decider: maintainer
raised: 2026-12-22
raised_by: Claude
decided:
---
# May the checker accept a call to a one-instruction function that the game has no copy of?

## Context
The game's linker writes the body of a one-instruction function in place of a call to it. `tools/match.py`
models this (`inlined()`), reading the instruction at the callee's address. When every call was replaced, the
linker can leave the function itself out, and then there is no address to give.

It stops the 11 constructors of NEX's client protocols (204 B each, 2,244 B; see
[nex-protocol-calls.md](../findings/nex-protocol-calls.md)). Their source gives every word of the game in both
versions but one: a call to the setter of the protocol's id, where the game has the setter's store. No function
of the executable is that store and a return. `0x001792BC` (36 B) has the same call.

## Options
1. Keep the checker as it is: the 12 functions stay open.
2. Let a source define such a function under a mark of its own (for example `//! inlined <symbol>`). The checker
   compiles it, and accepts a call to it only if (a) it is one plain instruction and a return, by the rules of
   `inlined()`, (b) no function of the game has that body, and (c) the game's word is exactly that instruction.
   It is not counted as a matched function. A change in `tools/`, by the
   [tools fork policy](../findings/tools-fork-policy.md), with synthetic tests and all matches checked again.
3. Bind the setter to some address in `symbols.txt`. Not honest: no such function is there.

## Recommendation
Option 2. The risk is a source that names a setter the game did not have, to explain a store in odd registers;
(a) to (c) limit it, and the note on the function must say what shows the call. Here that is `0x001792BC`, which
saves registers around the store alone.

The change also needs two names in `symbols.txt`: `nn::nex::RootObject::operator new` (`0x0018490C`) and the
constructor of `nn::nex::ClientProtocol` (`0x00178D7C`).

## Decision
