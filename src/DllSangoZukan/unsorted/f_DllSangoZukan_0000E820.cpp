#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd0000E820_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
};

struct Unk_Fwd0000E820 {
    u8 unk_0[0x12C];
    Unk_Fwd0000E820_Obj* m_p;
    void f_DllSangoZukan_0000E820();
};

// calls virtual slot 9 of the member at +0x12c when it is there
//! DllSangoZukan:0x0000E820 f_DllSangoZukan_0000E820
void Unk_Fwd0000E820::f_DllSangoZukan_0000E820() {
    if (m_p) {
        m_p->vf9();
    }
}
