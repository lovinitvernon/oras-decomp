#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd00005024_Obj {
    virtual void vf0();
    virtual void vf1();
};

struct Unk_Fwd00005024 {
    u8 unk_0[0x90];
    Unk_Fwd00005024_Obj* m_p;
    void f_DllHologramMail_00005024();
};

// calls virtual slot 1 of the member at +0x90 when it is there
//! DllHologramMail:0x00005024 f_DllHologramMail_00005024
void Unk_Fwd00005024::f_DllHologramMail_00005024() {
    if (m_p) {
        m_p->vf1();
    }
}
