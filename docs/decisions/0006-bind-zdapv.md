---
status: decided
decider: maintainer
raised: 2026-12-16
raised_by: Claude
decided: 2026-12-16
---
# Bind `0x002FF2F8` as `_ZdaPv` (`operator delete[]`)?

## Context
One `b _ZdlPv`; 32 module stubs import it and 30 near misses call it after a loop
([../foundation.md](../../scripts/foundation.md) F3). A symbol binding is a `config/` change, with a
test first.

## Decision
Bound: `_ZdaPv = code.bin:0x002FF2F8` (and its CRO import veneers) is in
`config/as-v1.4/symbols.txt`, merged with ORAS PR #13 (`f55881a`). Recorded 16 Dec.
