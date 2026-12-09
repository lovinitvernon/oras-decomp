#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd0000D0A8_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

struct Unk_Fwd0000D0A8 {
    u8 unk_0[0x14];
    Unk_Fwd0000D0A8_Obj* m_p;
    void f_DllHologramMail_0000D0A8();
};

// calls virtual slot 2 of the member at +0x14 when it is there
//! DllHologramMail:0x0000D0A8 f_DllHologramMail_0000D0A8
void Unk_Fwd0000D0A8::f_DllHologramMail_0000D0A8() {
    if (m_p) {
        m_p->vf2();
    }
}
