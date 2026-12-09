#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd0000D0FC_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

struct Unk_Fwd0000D0FC {
    u8 unk_0[0x14];
    Unk_Fwd0000D0FC_Obj* m_p;
    void f_DllHologramMail_0000D0FC();
};

// calls virtual slot 3 of the member at +0x14 when it is there
//! DllHologramMail:0x0000D0FC f_DllHologramMail_0000D0FC
void Unk_Fwd0000D0FC::f_DllHologramMail_0000D0FC() {
    if (m_p) {
        m_p->vf3();
    }
}
