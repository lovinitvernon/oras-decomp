#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd00005040_Obj {
    virtual void vf0(u32 a0);
};

struct Unk_Fwd00005040 {
    u8 unk_0[0x90];
    Unk_Fwd00005040_Obj* m_p;
    void f_DllHologramMail_00005040(u32 a0);
};

// calls virtual slot 0 of the member at +0x90 when it is there
//! DllHologramMail:0x00005040 f_DllHologramMail_00005040
void Unk_Fwd00005040::f_DllHologramMail_00005040(u32 a0) {
    if (m_p) {
        m_p->vf0(a0);
    }
}
