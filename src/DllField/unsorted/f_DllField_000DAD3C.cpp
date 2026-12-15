#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000DAD3C_A {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 a, u32 b, u32 c);
};
struct Unk_000DAD3C {
    u8 unk_0[0xC8];
    Unk_000DAD3C_A* m_a;
    void f_DllField_000DAD3C(u32 a, u32 b, u32 c);
};

// calls virtual function 2 (vtable +8) of the object at +0xC8 with its arguments when there is one
//! DllField:0x000DAD3C f_DllField_000DAD3C
void Unk_000DAD3C::f_DllField_000DAD3C(u32 a, u32 b, u32 c) { if (m_a) m_a->vf2(a, b, c); }
