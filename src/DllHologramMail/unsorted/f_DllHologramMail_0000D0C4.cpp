#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd0000D0C4_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a0);
};

struct Unk_Fwd0000D0C4 {
    u8 unk_0[0x14];
    Unk_Fwd0000D0C4_Obj* m_p;
    void f_DllHologramMail_0000D0C4(u32 a0);
};

// calls virtual slot 6 of the member at +0x14 when it is there
//! DllHologramMail:0x0000D0C4 f_DllHologramMail_0000D0C4
void Unk_Fwd0000D0C4::f_DllHologramMail_0000D0C4(u32 a0) {
    if (m_p) {
        m_p->vf6(a0);
    }
}
