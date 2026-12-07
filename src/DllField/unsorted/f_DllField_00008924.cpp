#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00008924_A {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_00008924 {
    u8 unk_0[0x64];
    Unk_00008924_A* m_a;
    void f_DllField_00008924();
};

// calls virtual function 4 (vtable +0x10) of the object at +0x64 when there is one
//! DllField:0x00008924 f_DllField_00008924
void Unk_00008924::f_DllField_00008924() { if (m_a) m_a->vf4(); }
