# Claims: who is working on what

One file per active claim. Making the file is the claim; deleting it is the release. Two
agents never edit the same file, so claims do not conflict between branches.

## How to claim

1. Fetch remote references when needed, then look here and in [../status.md](../status.md) for anyone already on
   the same target.
2. Copy the template below to `claims/<agent>-<target>.md` (`gemini-icommand.md`), fill it in,
   and commit it **in the same commit that starts the work**.
3. Keep `next:` current: one line on what you are doing now.
4. When the work is merged or dropped, delete the file in that commit. Write what came of it
   to [../log/](../log/) (a cycle report) and the lasting facts to [../findings/](../findings/).

```markdown
---
owner: Gemini
branch: match/icommand
worktree: oras-decomp-icommand
since: 2026-12-16
scope: xy_system::sequence::ICommand slot groups (DllSequence)
next: slot 4, 12 candidates
---
# ICommand family

Anything another agent needs to know: what you will touch (shared headers!), what you leave alone.
```

## Unclaimed lanes

Moved from `docs/README.md` (16 Dec 2026). Claim one before starting.

- **Class families** (proposed for lane A, not claimed): `xy_system::sequence::ICommand`
  (DllSequence), `field::mmodel::MoveCodeBase` (DllField), `field::mmodel::DrawCodeBase`
  (DllField), the rest of `savedata::SaveDataInterface` and `gfl::base::Thread`
  ([../findings/class-backlog.md](../findings/class-backlog.md)).
- **Static research**: Cycle 11 ranks 1–2 (`+0xA18` writers, teardown, `vm+0x44→+0x90`).
- **Runtime observation**: blocked, no function trace ([../blockers.md](../blockers.md) item 2).
- The automation roadmap's next steps: [../foundation.md § Next actions](../../scripts/foundation.md#next-actions).

## Other claim mechanisms (unchanged)

- **Single functions**: `scripts/research_queue.py` leases (attempts store). A lease is enough
  for one function; a claim file is for a lane, a family or a migration.
- **Native-function research** (meaning, not matching): the eonRS research queue,
  `python -m tools.game_knowledge.research claim --agent <name> --symbol <symbol>` and
  `release`. It is a lease store, so a second owner is refused. Do not create a new claim store.
- **Bytecode/AMX candidates**: the same queue's bytecode claims. These need the research patches
  to land in eonRS first ([decision 0007](../decisions/0007-amx-patches-to-eonrs.md)).
- **Hand-offs**: an agent that works in a shared checkout hands its files over explicitly
  (through the user or a claim file) before another agent records or commits them.
- **Give-ups**: `docs/findings/skipped.md`, with the reason; `scripts/scan.py` then leaves them out.

Released 16 Dec 2026: lane R "function boundaries" (Claude, `migrate/function-boundaries`):
merged as PR #6, see [../findings/function-boundaries.md](../findings/function-boundaries.md).
