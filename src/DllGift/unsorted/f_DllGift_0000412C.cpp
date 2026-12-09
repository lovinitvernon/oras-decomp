#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd0000412C_Obj {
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
};

struct Unk_Fwd0000412C {
    u8 unk_0[0x44];
    Unk_Fwd0000412C_Obj* m_p;
    void f_DllGift_0000412C();
};

// calls virtual slot 9 of the member at +0x44 when it is there
//! DllGift:0x0000412C f_DllGift_0000412C
void Unk_Fwd0000412C::f_DllGift_0000412C() {
    if (m_p) {
        m_p->vf9();
    }
}
