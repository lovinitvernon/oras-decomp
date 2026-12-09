#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd000050B0_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a0);
};

struct Unk_Fwd000050B0 {
    u8 unk_0[0x90];
    Unk_Fwd000050B0_Obj* m_p;
    void f_DllHologramMail_000050B0(u32 a0);
};

// calls virtual slot 6 of the member at +0x90 when it is there
//! DllHologramMail:0x000050B0 f_DllHologramMail_000050B0
void Unk_Fwd000050B0::f_DllHologramMail_000050B0(u32 a0) {
    if (m_p) {
        m_p->vf6(a0);
    }
}
