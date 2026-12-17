---
status: decided
decider: maintainer
raised: 2026-12-15
raised_by: Claude
decided: 2026-12-16
---
# Regenerate `functions.csv` with `fix/classify-template-library`?

## Context
814 template-class functions (63,606 B) are classified `game` though they are `nn::`, `std::`
or `nw::` ([../blockers.md](../blockers.md) item 4,
[../log/2026-12-15-rtti-migration.md](../log/2026-12-15-rtti-migration.md) item 7). Only the
game-only denominator moves (about 7,651,766 → 7,588,160 B), not the published one.

## Recommendation (plain language)
**Yes, but after the approved function-table correction (F6) has landed, as its own reviewed
change.** About 814 small functions belong to Nintendo's and the C++ standard library's code but
are counted as "game" code. Fixing the label makes the game-only percentage more honest. It
does not remove any match and does not change the headline progress number. Both this and F6
rewrite the same table, so doing them one after the other avoids conflicts. It also needs the
fix moved into the pinned tools version first (a small, separate step).

## Decision
Approved by the user on 16 Dec 2026: regenerate the classification as its own validated
change, after the F6 table correction; no recorded match may be lost.

## Done (16 Dec 2026)
Fork PR #10 merged, pin `10731f6`, `classify.py` and the Omega Ruby table rerun: 814 relabelled
(+1,183 neighbours re-inferred), both ledgers 0 lost. Figures: [../blockers.md](../blockers.md)
§ Resolved.
