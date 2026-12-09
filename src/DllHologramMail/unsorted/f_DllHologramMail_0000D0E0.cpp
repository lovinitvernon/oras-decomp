#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd0000D0E0_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};

struct Unk_Fwd0000D0E0 {
    u8 unk_0[0x14];
    Unk_Fwd0000D0E0_Obj* m_p;
    void f_DllHologramMail_0000D0E0();
};

// calls virtual slot 7 of the member at +0x14 when it is there
//! DllHologramMail:0x0000D0E0 f_DllHologramMail_0000D0E0
void Unk_Fwd0000D0E0::f_DllHologramMail_0000D0E0() {
    if (m_p) {
        m_p->vf7();
    }
}
