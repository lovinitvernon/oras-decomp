#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd0001EFA0_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};

struct Unk_Fwd0001EFA0 {
    u8 unk_0[0x4];
    Unk_Fwd0001EFA0_Obj* m_p;
    void f_DllField_0001EFA0();
};

// calls virtual slot 4 of the member at +0x4 when it is there
//! DllField:0x0001EFA0 f_DllField_0001EFA0
void Unk_Fwd0001EFA0::f_DllField_0001EFA0() {
    if (m_p) {
        m_p->vf4();
    }
}
