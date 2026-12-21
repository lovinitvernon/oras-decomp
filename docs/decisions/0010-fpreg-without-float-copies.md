---
status: decided
decider: maintainer
raised: 2026-12-21
raised_by: Claude
decided: 2026-12-21
---
# May a function use `set=fpreg` when it copies no floats?

## Context
[compiler-proof.md](../findings/compiler-proof.md) allows `fpreg` (the default flags minus
`--no_allow_fpreg_for_nonfpdata`) only where the default set cannot give the game's float
copies. Three hand-written functions with no float in them match on 4.1/b1049 with `fpreg`, on
Alpha Sapphire and Omega Ruby, `honest.py` clean, and differ with the default set:

| Function | Size | Default set | `fpreg` |
|---|---:|---|---|
| `0x001292C8` `gfl::ui::Device` constructor | 908 B | 229 of 229 words differ | MATCH |
| `0x0033E184` `app::ui::UIView` constructor | 268 B | 29 of 67 words differ | MATCH |
| `0x00415A94` | 168 B | 13 of 42 words differ | MATCH |

What differs with the default set is mostly which registers hold arguments and constants. The
three were matched but not recorded while this was open.

Against reading this as "the game used `fpreg` everywhere": 74 recorded matches need the default
set, and two open functions of the same batch (`0x001E7440`, `0x00318B74`) are closer with it.

## Options
1. Keep the rule: float copies only. The three stay out until a default-set source is found.
2. Allow `fpreg` when the whole function matches with it, the default set was tried with the same
   source and differs, the source is `honest.py` clean, and a comment says both.
3. Allow it freely, as a second default.

## Recommendation
Option 2. It adds 1,344 B now and may reopen near misses recorded as register order only. The risk
is a source that is wrong but happens to match with one of the two sets; the comment keeps such
functions easy to find again.

## Decision
Option 2, approved by the maintainer on 21 Dec 2026. The three functions above are recorded with it.
