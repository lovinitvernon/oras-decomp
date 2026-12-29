#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0008C078_B {
    u8 unk_0[0x20];
    u32 m_value;
};

struct Unk_0008C078_A {
    u8 unk_0[0x1C];
    Unk_0008C078_B* m_b;
};
struct Unk_0008C078 {
    u8 unk_0[0x60];
    Unk_0008C078_A* m_a;
    u32 f_DllField_0008C078();
};

// the word at +0x20 of the object at +0x1C of the object at +0x60
//! DllField:0x0008C078 f_DllField_0008C078
u32 Unk_0008C078::f_DllField_0008C078() { return m_a->m_b->m_value; }
