#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd002337E8_Obj {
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

struct Unk_Fwd002337E8 {
    u8 unk_0[0x90];
    Unk_Fwd002337E8_Obj* m_p;
    void sub_002337E8();
};

// calls virtual slot 9 of the member at +0x90 when it is there
//! code.bin:0x002337E8 sub_002337E8
void Unk_Fwd002337E8::sub_002337E8() {
    if (m_p) {
        m_p->vf9();
    }
}
