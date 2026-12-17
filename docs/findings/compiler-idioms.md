# Verified compiler idioms

Moved from `docs/research.md` (16 Dec 2026), text unchanged but for links.

| Idiom | Game code | Source shape | Evidence |
|---|---|---|---|
| Bit-index flag test (Cycle 13) | `mov rX,#(1<<bit); bics rY,rX,flags` | `Unk_BitFlag::IsOn(u32 bit) { u32 mask = 1u << bit; return (bits & mask) == mask; }`, inline (`include/Unk_BitFlag.h`) | 6 functions, 288 B ([tricks](../tricks.md)) |
| Mask flag test (Cycle 14–16) | `bics r0, r1, r0` | `Unk_BitFlag::IsMaskOn(u32 mask) { return (bits & mask) == mask; }`, a runtime or multi-bit mask | 8 functions, 184 B. Writing `IsOn` as `IsMaskOn(1u << bit)` folds back to `tst` (negative control) |
| Self-relative offset (Cycle 17; [tricks](../tricks.md), drafted by lane R for Gemini's review) | `cmp off,#0; addsne p,p,off; subne p,p,dst; streq/strne` | `Unk_RelOffset::Get()` then `Set()` (`include/Unk_AnimBlendOp.h`); 0 means null | 3 matched (`AnimBlendOpTexture` slots 4 and 6, `0x004C28CC`). The same copy shape is in 3 more code.bin functions, none virtual: `0x004C2C7C`, `0x00132C40`, `0x001F7C00` |
| Open sub-pattern | `bics` then `moveq #1; movne #0; teq #1` | not found yet | `0x004E3870`, `0x003F62D4`; 17 code.bin functions have the shape |
