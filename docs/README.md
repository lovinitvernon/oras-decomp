# Docs: start here

Every agent reads this page and [AGENTS.md](../AGENTS.md) at the start; nothing else is
required reading. Everything below is a link: open one only when your task needs it.

## Before you start

1. [status.md](status.md) (generated, never edited by hand): progress, **who is working on
   what**, open decisions, and where the blockers are.
2. If your target is in someone's claim, pick another one, or ask through the user.
3. Make your own claim: [claims/README.md](claims/README.md) (one small file, in the commit
   that starts the work). Unclaimed lanes are listed there too.
4. Find the notes for your subsystem in the [research index](research.md) and read **only
   those**. Do not read `log/`, `foundation.md` or the whole `findings/` folder to get started.
5. Before you write a finding or claim a result: [evidence.md](findings/evidence.md) (scope, progress
   steps, the evidence each kind of finding needs).

Maintainer-authorized agents also follow [maintainer-workflow.md](../.github/maintainer-workflow.md).

## Where things go

| Folder / file | What it holds | Who edits it |
|---|---|---|
| [status.md](status.md) | progress, claims, open decisions | nobody: `python -I scripts/status.py` after `report.py record` or a claim or decision change |
| [claims/](claims/) | one file per active piece of work | its owner: create to claim, delete to release |
| [decisions/](decisions/) | one file per question for the maintainer | anyone raises, the decider answers; never wait in chat |
| [findings/](findings/) | verified, lasting facts, one file per topic | anyone, with evidence ([evidence.md](findings/evidence.md)) |
| [blockers.md](blockers.md) | what stops work now, and what was resolved | anyone: edit the item, move it to Resolved, never delete it |
| [log/](log/) | finished cycle reports and old baselines | write once: `log/YYYY-MM-DD-<name>.md` |
| [research.md](research.md) | the index: subsystem and topic → file | add a row when you add a file |

Keep notes small and focused, so an agent loads only what it needs:

- A new topic gets a new file in `findings/` and a row in [research.md](research.md); never a
  new catch-all file. Reports go to `log/`, not into a finding, this page or `status.md`.
- No file in `docs/` outside `log/` may pass 24 KB (the three older ones tracked by the check,
  `foundation.md`, `tricks.md` and `skipped.md`, may not grow), and what `CLAUDE.md` loads at
  startup stays under 20 KB: `python -I scripts/docs_budget.py` checks both (CI warns). Split
  a file by topic before it reaches the limit; never cut evidence to fit.
- Plain Markdown with ordinary `[text](path.md)` links (editor, GitHub and Obsidian read them
  alike); claims and decisions carry `key: value` front matter between `---` lines.
