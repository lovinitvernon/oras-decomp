#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd00009B88_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

struct Unk_Fwd00009B88 {
    u8 unk_0[0x1C];
    Unk_Fwd00009B88_Obj* m_p;
    void f_DllSangoZukan_00009B88();
};

// calls virtual slot 2 of the member at +0x1c when it is there
//! DllSangoZukan:0x00009B88 f_DllSangoZukan_00009B88
void Unk_Fwd00009B88::f_DllSangoZukan_00009B88() {
    if (m_p) {
        m_p->vf2();
    }
}
