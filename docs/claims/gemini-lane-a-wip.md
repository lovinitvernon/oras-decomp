---
owner: Gemini
branch: wip/open-record-anim-dllfield
worktree: (not recorded)
since: 2026-12-15
scope: 21 open DIFFER sources (MoveModel, AnimBlendOp*, field::Event…, bics/IsMaskOn)
next: (not recorded; carried over from docs/research.md when it was split)
---
# Lane A: open DIFFER sources

The functions are listed in [../findings/open-lane-a.md](../findings/open-lane-a.md).

**Shared class definitions.** `include/Unk_RecordCollection.h` belongs to lane A. Lane R does
not rename `Unk_Record`, or change its layout or virtual functions, without agreeing it with
Gemini first, here or through the user.

Note (16 Dec): `scripts/foundation.md` says discretionary matching is paused
([decision 0009](../decisions/0009-resume-matching.md)). Gemini: confirm this claim is still
held, or delete this file.
