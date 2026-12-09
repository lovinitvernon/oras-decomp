#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd00002DD4_Obj {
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

struct Unk_Fwd00002DD4 {
    u8 unk_0[0x40];
    Unk_Fwd00002DD4_Obj* m_p;
    void f_DllGameSync_00002DD4();
};

// calls virtual slot 9 of the member at +0x40 when it is there
//! DllGameSync:0x00002DD4 f_DllGameSync_00002DD4
void Unk_Fwd00002DD4::f_DllGameSync_00002DD4() {
    if (m_p) {
        m_p->vf9();
    }
}
