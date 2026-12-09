#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd00000C20_Obj {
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

struct Unk_Fwd00000C20_Step1 {
    u8 unk_0[0xC];
    Unk_Fwd00000C20_Obj* m_p;
};

struct Unk_Fwd00000C20 {
    u8 unk_0[0x24];
    Unk_Fwd00000C20_Step1* m_p;
    void f_DllPssAssistPower_00000C20();
};

// calls virtual slot 9 of the object reached through the pointers at +0x24, +0xc,
// when there is one
//! DllPssAssistPower:0x00000C20 f_DllPssAssistPower_00000C20
void Unk_Fwd00000C20::f_DllPssAssistPower_00000C20() {
    Unk_Fwd00000C20_Obj* p = m_p->m_p;
    if (p) {
        p->vf9();
    }
}
