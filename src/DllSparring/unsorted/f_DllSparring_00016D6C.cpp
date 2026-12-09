#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd00016D6C_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};

struct Unk_Fwd00016D6C {
    u8 unk_0[0xC];
    Unk_Fwd00016D6C_Obj* m_p;
    void f_DllSparring_00016D6C();
};

// calls virtual slot 8 of the member at +0xc when it is there
//! DllSparring:0x00016D6C f_DllSparring_00016D6C
void Unk_Fwd00016D6C::f_DllSparring_00016D6C() {
    if (m_p) {
        m_p->vf8();
    }
}
