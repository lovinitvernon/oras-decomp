#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd0000D08C_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};

struct Unk_Fwd0000D08C {
    u8 unk_0[0x14];
    Unk_Fwd0000D08C_Obj* m_p;
    void f_DllHologramMail_0000D08C();
};

// calls virtual slot 4 of the member at +0x14 when it is there
//! DllHologramMail:0x0000D08C f_DllHologramMail_0000D08C
void Unk_Fwd0000D08C::f_DllHologramMail_0000D08C() {
    if (m_p) {
        m_p->vf4();
    }
}
