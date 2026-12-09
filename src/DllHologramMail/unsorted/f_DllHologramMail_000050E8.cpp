#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd000050E8_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

struct Unk_Fwd000050E8 {
    u8 unk_0[0x90];
    Unk_Fwd000050E8_Obj* m_p;
    void f_DllHologramMail_000050E8();
};

// calls virtual slot 3 of the member at +0x90 when it is there
//! DllHologramMail:0x000050E8 f_DllHologramMail_000050E8
void Unk_Fwd000050E8::f_DllHologramMail_000050E8() {
    if (m_p) {
        m_p->vf3();
    }
}
