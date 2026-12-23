#include "types.h"

// Asks for a value with an owner's current settings. All names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

class Unk_Source419C24;

struct Unk_Owner419C24 {
    u8 pad_0[8];
    Unk_Source419C24* m_source;
    u8 pad_C[0xBC];
    u32 unk_C8;
    f32 unk_CC;
};

u32 sub_004AB154(const Unk_Source419C24* source);  // the u32 at +0x4 (the linker wrote its load over the call)
s32 sub_00419290(u32 a0, u32 a1, u32 a2, f32 a3);

// The form that takes the source itself. The game has it built into this function, into the one that ends at
// 0x00419244 and into the one at 0x0041A12C: each has all four values ready before it asks for the source's.
s32 Unk_Ask(const Unk_Source419C24* source, u32 a1, u32 a2, f32 a3) {
    return sub_00419290(sub_004AB154(source), a1, a2, a3);
}

//! 0x00419C24 sub_00419C24 set=fpreg
void sub_00419C24(Unk_Owner419C24* owner) {
    Unk_Ask(owner->m_source, owner->unk_C8, 0, owner->unk_CC);
}
