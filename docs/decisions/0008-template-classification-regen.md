---
status: open
decider: maintainer
raised: 2026-12-15
raised_by: Claude
decided:
---
# Regenerate `functions.csv` with `fix/classify-template-library`?

## Context
814 template-class functions (63,606 B) are classified `game` though they are `nn::`, `std::`
or `nw::` ([../blockers.md](../blockers.md) item 10,
[../log/2026-12-15-rtti-migration.md](../log/2026-12-15-rtti-migration.md) item 7). Only the
game-only denominator moves (about 7,651,766 → 7,588,160 B), not the published one.

## Decision
