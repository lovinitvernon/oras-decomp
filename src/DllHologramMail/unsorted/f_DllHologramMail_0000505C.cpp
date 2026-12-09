#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd0000505C_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};

struct Unk_Fwd0000505C {
    u8 unk_0[0x90];
    Unk_Fwd0000505C_Obj* m_p;
    void f_DllHologramMail_0000505C();
};

// calls virtual slot 5 of the member at +0x90 when it is there
//! DllHologramMail:0x0000505C f_DllHologramMail_0000505C
void Unk_Fwd0000505C::f_DllHologramMail_0000505C() {
    if (m_p) {
        m_p->vf5();
    }
}
