#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd00004558_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

struct Unk_Fwd00004558 {
    u8 unk_0[0x20];
    Unk_Fwd00004558_Obj* m_p;
    void f_DllSangoZukan_00004558();
};

// calls virtual slot 2 of the member at +0x20 when it is there
//! DllSangoZukan:0x00004558 f_DllSangoZukan_00004558
void Unk_Fwd00004558::f_DllSangoZukan_00004558() {
    if (m_p) {
        m_p->vf2();
    }
}
