---
status: decided
decider: maintainer
raised: 2026-12-22
raised_by: Claude
decided: 2026-12-22
---
# May the check accept a pool word whose value the linker fixed without a relocation?

## Context
145 modules hold the same 172-byte `nn::ro` function ([module-copies.md](../findings/module-copies.md)),
24.9 KB together, about 0.27% of the code. A source gives 40 of its 43 words. The other three are pool words that
name a symbol in ours and are plain numbers in the game: one is 0 (+0x8C), two are `0x30000000` and `0x30000026`
(+0xA0, +0xA4), strings in a section that the modules do not contain. The linker resolved them to fixed
addresses, so no relocation is left, and `tools/match.py` rightly reports a difference: nothing shows which
symbol the word stood for.

## Options
1. Leave it. The 145 functions stay open.
2. A general rule in the tools fork: a symbol may be declared absolute in `config/<version>/symbols.txt` (name and
   address). A pool word that refers to such a symbol is equal only if the game's word is exactly that address
   plus the offset. Every line in that file needs the owner's OK, as now, so the check stays as strict as the
   list. It needs a topic branch in the tools fork, synthetic tests, and a check of every recorded match.
3. Write the numbers in the source. Not honest: the game's source did not have them.

## Recommendation
Option 2. The value is still compared word for word, and the rule holds for any function, not for this one alone.

## Decision

Option 2 (owner, 22 Dec 2026). A line of `symbols.txt` is `NAME = absolute:0x30000000`, in the tools fork's
`feat/absolute-symbols`. The rule is stricter than the option asked for: the loader must not fill the word, the
source must only declare the symbol, and it is never the target of a call.

Checked before the pin moved: the fork's tests and ten new ones; all 15,353 functions named in `src/`, in both
games, with the old and the new check: no result differs. Each line needs the owner's OK; the first
seven were approved and added the same day ([module-copies.md](../findings/module-copies.md)).
