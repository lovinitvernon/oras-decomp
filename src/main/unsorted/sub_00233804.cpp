#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd00233804_Obj {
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

struct Unk_Fwd00233804 {
    u8 unk_0[0x90];
    Unk_Fwd00233804_Obj* m_p;
    void sub_00233804();
};

// calls virtual slot 12 of the member at +0x90 when it is there
//! code.bin:0x00233804 sub_00233804
void Unk_Fwd00233804::sub_00233804() {
    if (m_p) {
        m_p->vf12();
    }
}
