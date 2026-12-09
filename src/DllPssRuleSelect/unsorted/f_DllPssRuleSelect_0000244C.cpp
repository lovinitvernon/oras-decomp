#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd0000244C_Obj {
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

struct Unk_Fwd0000244C_Step1 {
    u8 unk_0[0x4];
    Unk_Fwd0000244C_Obj* m_p;
};

struct Unk_Fwd0000244C {
    u8 unk_0[0x24];
    Unk_Fwd0000244C_Step1* m_p;
    void f_DllPssRuleSelect_0000244C();
};

// calls virtual slot 9 of the object reached through the pointers at +0x24, +0x4,
// when there is one
//! DllPssRuleSelect:0x0000244C f_DllPssRuleSelect_0000244C
void Unk_Fwd0000244C::f_DllPssRuleSelect_0000244C() {
    Unk_Fwd0000244C_Obj* p = m_p->m_p;
    if (p) {
        p->vf9();
    }
}
