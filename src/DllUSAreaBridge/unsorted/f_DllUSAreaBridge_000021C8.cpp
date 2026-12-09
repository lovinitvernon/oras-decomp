#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd000021C8_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};

struct Unk_Fwd000021C8 {
    u8 unk_0[0xC];
    Unk_Fwd000021C8_Obj* m_p;
    void f_DllUSAreaBridge_000021C8();
};

// calls virtual slot 7 of the member at +0xc when it is there
//! DllUSAreaBridge:0x000021C8 f_DllUSAreaBridge_000021C8
void Unk_Fwd000021C8::f_DllUSAreaBridge_000021C8() {
    if (m_p) {
        m_p->vf7();
    }
}
