# 2026-12-20: Proc destructors over an inline gfl::proc::BaseProcess

Picked from the claim server's packet context (`bcd1860`): open functions with a matched
identical-code twin (`same_code`), largest group first. The 56 B D0 / 52 B D1 Proc destructors
(twins of `SmallDerived.cpp`'s) had 42 open members.

**Matched: 40 functions, 2,144 B** (Alpha Sapphire and Omega Ruby, 24 files, `honest.py` clean,
no ledger row lost).

- 9 by `strategies.py` `inline-bases:safe` (bases resolved within the program).
- 31 written by Claude for classes whose base is code.bin's `gamesystem::GameProc`
  (`classes.csv` base `?static:005BFFDC`, which the strategy does not resolve across programs):
  `Proc : gamesystem::GameProc : gfl::proc::BaseProcess`, both bases inline with empty / +0x14
  freeing destructors, the class's and GameProc's vtable stores elided, the free named by the
  program's import stub. Every `app::pss::*::Proc` with this shape, and `title::TitleProc`.

Why not `restructor.py`: it now crashes on `vtables.csv`'s qualified names (`::` in a file name),
and its `Unk_` copies would duplicate what `inline-bases` writes under the game's names.

**Left (2):** code.bin's own `gfl::proc::BaseProcess` D1 `0x003AB544` and
`gamesystem::GameProc` D0/D1 `0x001E7D34`/`0x001E7D6C`. BaseProcess's D0 is matched out of line in
`src/main/generated/dtors_000_part_001.cpp` against `include/gfl/proc/BaseProcess.h`; the game's
destructor is inline (every program inlines it), so these need that header's destructor made inline
and the generated file regenerated: a shared-header change, left for the maintainer.
