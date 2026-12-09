#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd00016D34_Obj {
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
    virtual void vf16();
    virtual void vf17();
};

struct Unk_Fwd00016D34 {
    u8 unk_0[0xC];
    Unk_Fwd00016D34_Obj* m_p;
    void f_DllSparring_00016D34();
};

// calls virtual slot 17 of the member at +0xc when it is there
//! DllSparring:0x00016D34 f_DllSparring_00016D34
void Unk_Fwd00016D34::f_DllSparring_00016D34() {
    if (m_p) {
        m_p->vf17();
    }
}
