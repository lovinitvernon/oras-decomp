#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd00325920_Obj {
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
    virtual void vf15(u32 a0);
};

struct Unk_Fwd00325920 {
    u8 unk_0[0x10];
    Unk_Fwd00325920_Obj* m_p;
    void sub_00325920(u32 a0);
};

// calls virtual slot 15 of the member at +0x10 when it is there
//! code.bin:0x00325920 sub_00325920
void Unk_Fwd00325920::sub_00325920(u32 a0) {
    if (m_p) {
        m_p->vf15(a0);
    }
}
