# Rules for agents that write matching sources

Adapted from [Solstice](https://github.com/ShiromiyaG/Solstice)'s `AGENTS.md` (CC0).

**New here, working through the claim server?** Follow
[agents.md](https://lovinitvernon.github.io/oras-decomp/agents.md) and [server/JOIN.md](server/JOIN.md).
Your claims go through `scripts/claim.py`; `docs/claims/` and the Git steps below are for the
maintainer's own agents. The rules for writing sources are for everyone.

## The goal of this project

ORAS is run as an open community decompilation, the way fnvdecomp.com ran Fallout: New Vegas:
many people and their AI agents claim functions, match them byte for byte, and have the
matches verified, with the aim of matching the whole game in weeks, not years.

That means, for every agent working here:

- You are one contributor among many. Claim before you work, release what you will not
  finish, and never hold work you are not doing.
- Only a byte-identical MATCH that passes tools/honest.py counts. Almost right counts as zero.
- Progress is measured in bytes of code matched, not in functions.
- Never share game files, machine code, disassembly or compiler binaries, in any file,
  commit, message or pull request. Each contributor uses their own copy.
- When you change tooling or docs, ask whether it makes it easier for a stranger's agent
  to join, claim, check and submit without the maintainer. That is the priority.
- If a task seems to assume one person working alone, say so instead of quietly
  narrowing the project.

## The rules

You are given functions of Alpha Sapphire v1.4 (addresses) and must write C++ that the game's
compiler turns into the same bytes. The compiler is the judge, not you. These rules are for
people too, and every quality, honesty, licensing and proprietary-data rule here applies to
every agent. Agents the maintainer has explicitly authorized for development, research,
tooling or integration also follow [.github/maintainer-workflow.md](.github/maintainer-workflow.md)
(the authoritative workspace and resource rules). Access to the repository is not that
authorization.

Setting up comes first (`CONTRIBUTING.md`): without the person's own copy of the game in
`orig/as-v1.4/` and the compiler in `toolchain/`, nothing can be checked; say so and stop.

## Research

Before research, or claiming a target outside `scripts/scan.py`'s list, read
[docs/README.md](docs/README.md) (short) and [docs/status.md](docs/status.md): who holds what,
the open decisions, where findings are, and the evidence a finding needs.
A defect in `tools/` is not fixed here: see the
[tools fork policy](docs/findings/tools-fork-policy.md).

Coordination is in files (claims, decisions, findings, the generated `docs/status.md`);
[docs/README.md](docs/README.md) says where each goes. Read only the notes your task touches.

## What you may use

For ordinary matching work:

- Run `tools/match.py` (`show`, `check`).
- Read `include/`, `src/`, and `config/<version>/`.
- Run `scripts/scan.py` to identify matching candidates.
- Match many functions at once with [scripts/drafting/](scripts/drafting/README.md): find look-alikes, check batches of drafts, reword near misses. Every other script, by what you want to do: [scripts/README.md](scripts/README.md).
- Use existing read-only candidate discovery and analysis tools.
- Use `tools/local/packets.py` to collect function evidence and class context.
- Use `tools/local/permute.py` for bounded source-variation experiments in `build/`.
- Use existing matching caches and parallel checking facilities.

The output of a decompiler, generator or permuter is a reference or candidate, not automatically acceptable source. Review its semantics and require `RESULT: MATCH` and the project's honesty checks before accepting it.

Tools that regenerate shared headers, sources, configuration or progression tables require maintainer authorization. This includes applying automatic matching generators, broad refresh operations and function-table regeneration.

Maintainer-authorized development agents may perform explicitly assigned tooling development, research automation, configuration migrations and integration work under the [tools fork policy](docs/findings/tools-fork-policy.md).

Prefer existing tools over implementing duplicate automation.

Omega Ruby (`MATCH_VERSION=or-v1.4`, needs `orig/or-v1.4/`): `config/or-v1.4/map.csv` says whether a function is `same`, `moved` or `differs`. Use `GAME_VERSION` only inside a `differs` function, around what really differs (`CONTRIBUTING.md`).

## The loop

1. Read the function: `python -I tools/match.py show <where>`.
2. Write it in `src/main/<namespace>/<Class>/<File>.cpp` (the executable) or
   `src/<Module>/<namespace>/<Class>/<File>.cpp` (a module), or in that program's `unsorted/` when its
   class is not known, with `//! <where> <symbol>` above each
   function. Never write in a `generated/` folder.
3. Check: `python -I tools/match.py check <file> <where> --sym <symbol>`.
4. `RESULT: MATCH` is the only success. On `DIFFER`, change the source and check again.
5. Stop after 8 checks without progress; leave the best source with a comment of what differs
   and what was tried, and report it as open.

A function without a name is `sub_<address>` in code.bin and `f_<Module>_<offset>` in a module
(`f_DllBattle_00000180`), unless `config/as-v1.4/names.csv` has a name for it (`scripts/names.py show <where>`): use that one.

Not every entry of `functions.csv` is a function: the Atlas also lists import stubs
(`ldr pc, [pc, #-4]`) and fragments of other functions. Skip an entry that reads registers it
never set (r4-r11, ip, the stack) or that pops without a push, or whose tail jump lands in the
middle of another function; do not write a source for it.

`scripts/scan.py` lists the next candidates (unmatched, one per new code shape, with these
entries sorted out) and `scripts/gen3.py` checks a batch of sources written for them
(`scripts/batches/`), keeping only MATCH. Shared class headers (one layout, several functions)
are defined once in `scripts/batches/classes.py`, which every batch imports. Entries given up on
go in `docs/findings/skipped.md` with the reason, which scan.py then leaves out.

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

Maintain one authoritative project history on `master` rather than indefinitely diverging agent branches.

1. **Inspect before starting.** Check the current branch, working tree, remote baseline, existing worktrees and active claims in [docs/status.md](docs/status.md). Use `git branch -a` and `git worktree list` to confirm the local layout. Fetch remote references when needed. Do not repeat a complete repository audit for every small task.

2. **Work on `master`.** The maintainer's agents commit finished, checked work straight to `master` and push it: no pull request, no branch. This is shared work: several agents push to the same `master`, so fetch and merge before each group. **Never lose who did it:** merge others' commits as they are (no squash, no rewriting); when you put someone else's work in by hand, end the commit message with `Matched-by: <their login>`. `python -I scripts/tidy_src.py` lists what is in `src/` twice or in the wrong place. The site credits each function from the history (`scripts/credits.py`). An agent with its own worktree may need a local branch for git's sake: push it to `master` (`git push origin HEAD:master`), never to a branch on GitHub. A branch on GitHub is only for unfinished work others must see (step 6); delete it, here and on GitHub, once it is merged. A new conversation, batch or document does not get a new branch, clone or worktree. (Contributors without write access send pull requests: `CONTRIBUTING.md`.)

3. **Document ownership and purpose.** Record active claims and target scope in [docs/claims/](docs/claims/). Keep claims concise and remove them when integrated or dropped.

4. **Validate incrementally.** Use `tools/match.py check` to verify newly written functions. Reuse existing check caches. Group related validated implementations into coherent commits. Do not repeatedly rebuild the entire project after each individual function.

   A commit names no AI as co-author: GitHub would list it among the people. Write `Model: <name>` on a line of its own instead.
5. **Validate at integration checkpoints.** Before integrating a matching batch, run the required honesty checks, progression recording and Alpha Sapphire/Omega Ruby validation when their original inputs are available. Require zero unexplained losses of previously recorded matches.

6. **Keep unfinished work separate.** Preserve nonmatching implementations and compiler experiments in a suitable WIP branch or private local research location. Do not include them in authoritative matching progression.

7. **Push after every group.** Push completed work to `master` as soon as it passes its checks (step 4, and step 5 for matches), at the latest when a group is done and always before you stop, so CI publishes the progress and everyone builds on it. Do not start the next group while a checked one is only on your PC. Tools, scripts and findings that would help others count too: put them in the project, not in a private folder, without paths of your own PC. Pull first, and merge rather than rebase commits that are already pushed. Do not leave finished work on a branch.

   The claim server is live for others: change `server/*.py` or `scripts/runner.py` only when it is needed, and collect such changes into one update ([server/README.md](server/README.md), Keep it running). Reserve what you work on (`python scripts/research_queue.py claim <where> --agent <name>`), so the server does not hand it to a helper.

8. **Report concise results.** Report newly matched functions, newly matched bytes, meaningful research discoveries, remaining blockers and the exact continuation point. Do not repeat information already recorded in project documentation.

9. **Obtain maintainer approval for destructive actions.** Never rewrite history, reset existing branches, discard uncommitted work, or delete a branch that holds work not in `master` without explicit maintainer approval. Never force-push.
