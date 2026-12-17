# Decisions

One file per question that only the maintainer (or another named owner) can answer. Open
ones are listed in [../status.md](../status.md). An agent that needs a decision writes the
file and goes on with other work; it does not ask in chat and wait.

To answer one: write the answer under `## Decision`, set `status: decided` and `decided:` to
the date. Keep decided files: they are the record of why things are the way they are.

```markdown
---
status: open            # open | decided | dropped
decider: maintainer     # who can answer
raised: 2026-12-16
raised_by: Claude
decided:
---
# The question, as one line

## Context
What it is about, with links to findings.

## Options
1. ...
2. ...

## Decision
(empty until decided)
```

Number files in order: `0010-short-name.md`.
