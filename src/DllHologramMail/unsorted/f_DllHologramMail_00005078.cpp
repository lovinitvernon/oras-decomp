#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd00005078_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};

struct Unk_Fwd00005078 {
    u8 unk_0[0x90];
    Unk_Fwd00005078_Obj* m_p;
    void f_DllHologramMail_00005078();
};

// calls virtual slot 4 of the member at +0x90 when it is there
//! DllHologramMail:0x00005078 f_DllHologramMail_00005078
void Unk_Fwd00005078::f_DllHologramMail_00005078() {
    if (m_p) {
        m_p->vf4();
    }
}
