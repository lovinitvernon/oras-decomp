#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd0000D118_Obj {
    virtual void vf0();
    virtual void vf1();
};

struct Unk_Fwd0000D118 {
    u8 unk_0[0x10];
    Unk_Fwd0000D118_Obj* m_p;
    void f_DllHologramMail_0000D118();
};

// calls virtual slot 1 of the member at +0x10 when it is there
//! DllHologramMail:0x0000D118 f_DllHologramMail_0000D118
void Unk_Fwd0000D118::f_DllHologramMail_0000D118() {
    if (m_p) {
        m_p->vf1();
    }
}
