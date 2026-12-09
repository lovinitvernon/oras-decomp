#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd00002AA0_Obj {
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
};

struct Unk_Fwd00002AA0 {
    u8 unk_0[0x7C];
    Unk_Fwd00002AA0_Obj* m_p;
    void f_DllVSDemo_00002AA0();
};

// calls virtual slot 15 of the member at +0x7c when it is there
//! DllVSDemo:0x00002AA0 f_DllVSDemo_00002AA0
void Unk_Fwd00002AA0::f_DllVSDemo_00002AA0() {
    if (m_p) {
        m_p->vf15();
    }
}
