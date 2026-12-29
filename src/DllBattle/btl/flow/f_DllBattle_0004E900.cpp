#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0004E900_B {
    u8 unk_0[0x6];
    u8 m_value;
};

struct Unk_0004E900_A {
    u8 unk_0[0x10];
    Unk_0004E900_B* m_b;
};
struct Unk_0004E900 {
    u8 unk_0[0x4];
    Unk_0004E900_A* m_a;
    u8 f_DllBattle_0004E900();
};

// the byte at +6 of the object at +0x10 of the object at +4
//! DllBattle:0x0004E900 f_DllBattle_0004E900
u8 Unk_0004E900::f_DllBattle_0004E900() { return m_a->m_b->m_value; }
