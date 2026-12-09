#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd0001B81C_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
};

struct Unk_Fwd0001B81C {
    u8 unk_0[0x24];
    Unk_Fwd0001B81C_Obj* m_p;
    void f_DllGts_0001B81C();
};

// calls virtual slot 12 of the member at +0x24 when it is there
//! DllGts:0x0001B81C f_DllGts_0001B81C
void Unk_Fwd0001B81C::f_DllGts_0001B81C() {
    if (m_p) {
        m_p->vf12();
    }
}
