# Rules for agents that write matching sources

Adapted from [Solstice](https://github.com/ShiromiyaG/Solstice)'s `AGENTS.md` (CC0).

You are given functions of Alpha Sapphire v1.4 (addresses) and must write C++ that the game's
compiler turns into the same bytes. The compiler is the judge, not you. These rules are for
people too.

Setting up comes first (`CONTRIBUTING.md`): without the person's own copy of the game in
`orig/as-v1.4/` and the compiler in `toolchain/`, nothing can be checked; say so and stop.

## Research

Before research, or claiming a target outside `scripts/scan.py`'s list, read
[docs/research.md](docs/research.md): the current baseline, who holds what, what is matched
and waiting, and the evidence a finding needs.
A defect in `tools/` is not fixed here: see the tools fork policy there
([docs/research.md § Tools fork](docs/research.md#tools-fork-policy-lane-r-proposal-decisions-marked-are-the-maintainers)).

## What you may use

- Run `tools/match.py` (`show`, `check`). Other tools rewrite files every contributor shares.
- Read `include/`, `src/`, and `config/as-v1.4/` (`functions.csv`, `symbols.txt`).
- Omega Ruby (`MATCH_VERSION=or-v1.4`, needs `orig/or-v1.4/`): `config/or-v1.4/map.csv` says
  whether a function is `same`, `moved` or `differs`. Use `GAME_VERSION` only inside a
  `differs` function, around what really differs (`CONTRIBUTING.md`).

## The loop

1. Read the function: `python -I tools/match.py show <where>`.
2. Write it in `src/main/<namespace>/<File>.cpp` (the executable) or
   `src/<Module>/<namespace>/<File>.cpp` (a module), with `//! <where> <symbol>` above each
   function. Never write in a `generated/` folder.
3. Check: `python -I tools/match.py check <file> <where> --sym <symbol>`.
4. `RESULT: MATCH` is the only success. On `DIFFER`, change the source and check again.
5. Stop after 8 checks without progress; leave the best source with a comment of what differs
   and what was tried, and report it as open.

A function without a name is `sub_<address>` in code.bin and `f_<Module>_<offset>` in a module
(`f_DllBattle_00000180`).

Not every entry of `functions.csv` is a function: the Atlas also lists import stubs
(`ldr pc, [pc, #-4]`) and fragments of other functions. Skip an entry that reads registers it
never set (r4-r11, ip, the stack) or that pops without a push, or whose tail jump lands in the
middle of another function; do not write a source for it.

`scripts/scan.py` lists the next candidates (unmatched, one per new code shape, with these
entries sorted out) and `scripts/gen3.py` checks a batch of sources written for them
(`scripts/batches/`), keeping only MATCH. Shared class headers (one layout, several functions)
are defined once in `scripts/batches/classes.py`, which every batch imports. Entries given up on
go in `docs/skipped.md` with the reason, which scan.py then leaves out.

## Writing

- From what the function does, with the classes in `include/`. Do not transcribe instructions
  or paste a decompiler's output.
- C++ as the game: no RTTI, no exceptions, `this` in r0, constructors and destructors return
  `this`. Floats are passed in VFP registers.
- Objects are built and destroyed as C++ does it; a class with virtual functions is declared
  with them, never a vtable stored by hand.
- `mov r0, r0` where a call should be is a call the linker removed: write the call.
- A name, type or field you made up is marked as a guess in a comment.

## No workarounds

The goal is the source the game was built from, not any text that happens to pass. Not
accepted: code whose only reason is the compiler's output, special cases for one function,
editing `tools/` or `config/` (but for `config/as-v1.4/matched.csv`, which only
`scripts/report.py record` writes), other flags or compilers per function, or reporting a near match
as `MATCH`.

## Forbidden

A source that reaches the bytes by one of these is `HACK` (`tools/honest.py`):

- `__attribute__((weak))`, `__weak`, `#pragma weak`
- `__schedule_barrier`
- inline or embedded assembly, asm labels, `__svc`
- `volatile`
- locals never used or only set
- `& 0xffffffff` and other no-op operations
- the same code in both arms of an `if`
- `goto`, `do { } while (0)`
- `#pragma` that changes code generation, `__declspec(noinline)`
- a vtable's address stored by hand

No game bytes, tables or assembly in any file.

## Preserve local work (all agents, including DeepSeek)

- Never run git clean, with any flags.
- Never delete untracked or ignored files or directories, including scripts, probes, game files, toolchains, and build artifacts.
- Preserve existing tracked edits and other agents' work. Never use destructive resets or forced checkouts to resolve conflicts.
- If a local file blocks an operation, stop and report it; do not remove it.
- Never force-push.

## Git workflow for agents

Maintain one authoritative project history on `master` rather than indefinitely diverging
agent branches:

1. **Fetch and inspect first.** Before starting any cycle, run `git fetch --all` and check
   `git branch -a`, `git worktree list`, and `docs/research.md` (active claims and owners)
   so you do not duplicate existing branches or work.
2. **Use one descriptive branch per task.** Branch from the latest `origin/master` (or the
   active integration branch when explicitly assigned) using a clear, scoped name (e.g.
   `match/<family-or-module>`, `tools/<topic>`, `integrate/<milestone>`). Do not create
   duplicate or generic branches.
3. **Document ownership and purpose.** Record your active branch, worktree, and target
   scope in `docs/research.md` when starting work, and remove the claim when integrated
   or dropped.
4. **Commit only independently validated changes.** Every matching commit must pass
   `tools/match.py check` (`RESULT: MATCH`), `tools/honest.py src include` (0 tricks), and
   `scripts/report.py record` (for both `as-v1.4` and `or-v1.4` when `orig/or-v1.4` is
   present), with **0 previously recorded matches lost**. Keep nonmatching WIP sources on
   a separate WIP branch or commit so they never block integration into `master`.
5. **Integrate regularly and avoid stale branches.** Consolidate completed work into an
   integration PR against `master` regularly so CI (`Progress` and `Contributor Pages`)
   publishes updated progression automatically. Do not leave long-lived unmerged branches.
6. **Obtain explicit approval for destructive or authoritative Git actions.** Never merge
   into `master`, push to `master`, delete local or remote branches, rewrite history, reset
   existing branches, or discard uncommitted work without the maintainer's explicit approval.
