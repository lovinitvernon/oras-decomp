#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd0002A994_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 a0);
};

struct Unk_Fwd0002A994 {
    u8 unk_0[0x5C];
    Unk_Fwd0002A994_Obj* m_p;
    void f_DllSangoZukan_0002A994(u32 a0);
};

// calls virtual slot 2 of the member at +0x5c when it is there
//! DllSangoZukan:0x0002A994 f_DllSangoZukan_0002A994
void Unk_Fwd0002A994::f_DllSangoZukan_0002A994(u32 a0) {
    if (m_p) {
        m_p->vf2(a0);
    }
}
