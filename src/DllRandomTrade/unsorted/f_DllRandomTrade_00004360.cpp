#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd00004360_Obj {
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

struct Unk_Fwd00004360 {
    u8 unk_0[0x79C];
    Unk_Fwd00004360_Obj* m_p;
    void f_DllRandomTrade_00004360();
};

// calls virtual slot 9 of the member at +0x79c when it is there
//! DllRandomTrade:0x00004360 f_DllRandomTrade_00004360
void Unk_Fwd00004360::f_DllRandomTrade_00004360() {
    if (m_p) {
        m_p->vf9();
    }
}
