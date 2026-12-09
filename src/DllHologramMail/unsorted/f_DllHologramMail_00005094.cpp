#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd00005094_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

struct Unk_Fwd00005094 {
    u8 unk_0[0x90];
    Unk_Fwd00005094_Obj* m_p;
    void f_DllHologramMail_00005094();
};

// calls virtual slot 2 of the member at +0x90 when it is there
//! DllHologramMail:0x00005094 f_DllHologramMail_00005094
void Unk_Fwd00005094::f_DllHologramMail_00005094() {
    if (m_p) {
        m_p->vf2();
    }
}
