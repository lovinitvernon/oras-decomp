#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd0000253C_Obj {
    virtual void vf0();
};

struct Unk_Fwd0000253C {
    u8 unk_0[0x80];
    Unk_Fwd0000253C_Obj* m_p;
    void f_DllPoke3Select_0000253C();
};

// calls virtual slot 0 of the member at +0x80 when it is there
//! DllPoke3Select:0x0000253C f_DllPoke3Select_0000253C
void Unk_Fwd0000253C::f_DllPoke3Select_0000253C() {
    if (m_p) {
        m_p->vf0();
    }
}
