#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd000050CC_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};

struct Unk_Fwd000050CC {
    u8 unk_0[0x90];
    Unk_Fwd000050CC_Obj* m_p;
    void f_DllHologramMail_000050CC();
};

// calls virtual slot 7 of the member at +0x90 when it is there
//! DllHologramMail:0x000050CC f_DllHologramMail_000050CC
void Unk_Fwd000050CC::f_DllHologramMail_000050CC() {
    if (m_p) {
        m_p->vf7();
    }
}
