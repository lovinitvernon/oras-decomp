---
status: open
decider: maintainer
raised: 2026-12-22
raised_by: Claude
decided:
---
# May the state byte of NEX's lock be declared `volatile`?

## Context
The lock of NEX's core keeps a state byte at `+0x2C`. Where the lock's constructor is inline, the game
reads that byte twice in a row with nothing in between. The compiler joins the two reads unless the field
is `volatile`; no other source was found that keeps both. A lock shared between threads is a usual place
for the word, but `AGENTS.md` forbids it and `tools/honest.py` reports it as a trick.

It stops `0x00270B30`, `0x00270C94`, `0x00270ED4` and `0x00162598` (see
[nex-protocol-calls.md](../findings/nex-protocol-calls.md)); `0x001736A0` comes out one instruction short
for the same reason. None of the four has been matched with it yet, so this is what is known, not a promise.

## Options
1. Keep the rule: the four stay open.
2. Allow `volatile` on this one field, in the shared header, with the evidence in a comment. `honest.py`
   would need a way to know it (a change in `tools/`, under the tools fork policy).

## Decision
