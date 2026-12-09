#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd0001D450_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};

struct Unk_Fwd0001D450 {
    u8 unk_0[0xC];
    Unk_Fwd0001D450_Obj* m_p;
    void f_DllTitle_0001D450();
};

// calls virtual slot 4 of the member at +0xc when it is there
//! DllTitle:0x0001D450 f_DllTitle_0001D450
void Unk_Fwd0001D450::f_DllTitle_0001D450() {
    if (m_p) {
        m_p->vf4();
    }
}
