#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000024C8_A {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_000024C8 {
    u8 unk_0[0x24];
    Unk_000024C8_A* m_a;
    void f_DllBattle_000024C8();
};

// calls virtual function 5 (vtable +0x14) of the object at +0x24
//! DllBattle:0x000024C8 f_DllBattle_000024C8
void Unk_000024C8::f_DllBattle_000024C8() { m_a->vf5(); }
