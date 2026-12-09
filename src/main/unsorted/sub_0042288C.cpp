#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd0042288C_Obj {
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

struct Unk_Fwd0042288C {
    u8 unk_0[0x1B8];
    Unk_Fwd0042288C_Obj* m_p;
    void sub_0042288C();
};

// calls virtual slot 9 of the member at +0x1b8 when it is there
//! code.bin:0x0042288C sub_0042288C
void Unk_Fwd0042288C::sub_0042288C() {
    if (m_p) {
        m_p->vf9();
    }
}
