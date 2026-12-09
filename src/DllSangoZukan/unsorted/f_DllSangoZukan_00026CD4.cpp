#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd00026CD4_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

struct Unk_Fwd00026CD4 {
    u8 unk_0[0x1C];
    Unk_Fwd00026CD4_Obj* m_p;
    void f_DllSangoZukan_00026CD4();
};

// calls virtual slot 2 of the member at +0x1c when it is there
//! DllSangoZukan:0x00026CD4 f_DllSangoZukan_00026CD4
void Unk_Fwd00026CD4::f_DllSangoZukan_00026CD4() {
    if (m_p) {
        m_p->vf2();
    }
}
