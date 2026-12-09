#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd00003204_Obj {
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

struct Unk_Fwd00003204 {
    u8 unk_0[0x40];
    Unk_Fwd00003204_Obj* m_p;
    void f_DllSecretBaseQR_00003204();
};

// calls virtual slot 9 of the member at +0x40 when it is there
//! DllSecretBaseQR:0x00003204 f_DllSecretBaseQR_00003204
void Unk_Fwd00003204::f_DllSecretBaseQR_00003204() {
    if (m_p) {
        m_p->vf9();
    }
}
