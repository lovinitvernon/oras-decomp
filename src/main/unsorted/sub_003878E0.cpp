#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd003878E0_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

struct Unk_Fwd003878E0 {
    u8 unk_0[0x90];
    Unk_Fwd003878E0_Obj* m_p;
    void sub_003878E0();
};

// calls virtual slot 3 of the member at +0x90 when it is there
//! code.bin:0x003878E0 sub_003878E0
void Unk_Fwd003878E0::sub_003878E0() {
    if (m_p) {
        m_p->vf3();
    }
}
