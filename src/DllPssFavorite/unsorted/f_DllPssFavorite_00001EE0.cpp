#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd00001EE0_Obj {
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

struct Unk_Fwd00001EE0_Step1 {
    u8 unk_0[0x4];
    Unk_Fwd00001EE0_Obj* m_p;
};

struct Unk_Fwd00001EE0 {
    u8 unk_0[0x24];
    Unk_Fwd00001EE0_Step1* m_p;
    void f_DllPssFavorite_00001EE0();
};

// calls virtual slot 9 of the object reached through the pointers at +0x24, +0x4,
// when there is one
//! DllPssFavorite:0x00001EE0 f_DllPssFavorite_00001EE0
void Unk_Fwd00001EE0::f_DllPssFavorite_00001EE0() {
    Unk_Fwd00001EE0_Obj* p = m_p->m_p;
    if (p) {
        p->vf9();
    }
}
