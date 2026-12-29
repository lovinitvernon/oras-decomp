#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0007D06C_A {
    u8 unk_0[0x14];
    u32 m_value;
};
struct Unk_0007D06C {
    u8 unk_0[0x4];
    Unk_0007D06C_A* m_a;
    u16 f_DllBattle_0007D06C();
};

// the low half of the word at +0x14 of the object at +4
//! DllBattle:0x0007D06C f_DllBattle_0007D06C
u16 Unk_0007D06C::f_DllBattle_0007D06C() { return m_a->m_value; }
