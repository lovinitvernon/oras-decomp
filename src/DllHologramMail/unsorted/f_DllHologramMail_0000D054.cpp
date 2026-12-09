#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd0000D054_Obj {
    virtual void vf0(u32 a0);
};

struct Unk_Fwd0000D054 {
    u8 unk_0[0x14];
    Unk_Fwd0000D054_Obj* m_p;
    void f_DllHologramMail_0000D054(u32 a0);
};

// calls virtual slot 0 of the member at +0x14 when it is there
//! DllHologramMail:0x0000D054 f_DllHologramMail_0000D054
void Unk_Fwd0000D054::f_DllHologramMail_0000D054(u32 a0) {
    if (m_p) {
        m_p->vf0(a0);
    }
}
