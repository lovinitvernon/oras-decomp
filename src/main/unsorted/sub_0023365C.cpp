#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd0023365C_Obj {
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
};

struct Unk_Fwd0023365C {
    u8 unk_0[0x90];
    Unk_Fwd0023365C_Obj* m_p;
    void sub_0023365C();
};

// calls virtual slot 11 of the member at +0x90 when it is there
//! code.bin:0x0023365C sub_0023365C
void Unk_Fwd0023365C::sub_0023365C() {
    if (m_p) {
        m_p->vf11();
    }
}
