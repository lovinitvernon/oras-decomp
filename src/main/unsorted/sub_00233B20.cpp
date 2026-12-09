#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd00233B20_Obj {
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
};

struct Unk_Fwd00233B20 {
    u8 unk_0[0x90];
    Unk_Fwd00233B20_Obj* m_p;
    void sub_00233B20();
};

// calls virtual slot 10 of the member at +0x90 when it is there
//! code.bin:0x00233B20 sub_00233B20
void Unk_Fwd00233B20::sub_00233B20() {
    if (m_p) {
        m_p->vf10();
    }
}
