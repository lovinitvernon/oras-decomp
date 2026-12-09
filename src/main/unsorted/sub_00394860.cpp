#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd00394860_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

struct Unk_Fwd00394860 {
    u8 unk_0[0x8C];
    Unk_Fwd00394860_Obj* m_p;
    void sub_00394860();
};

// calls virtual slot 3 of the member at +0x8c when it is there
//! code.bin:0x00394860 sub_00394860
void Unk_Fwd00394860::sub_00394860() {
    if (m_p) {
        m_p->vf3();
    }
}
