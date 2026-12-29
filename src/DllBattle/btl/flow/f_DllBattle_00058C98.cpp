#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00058C98_B {
    u8 m_value;
};

struct Unk_00058C98_A {
    u8 unk_0[0x10];
    Unk_00058C98_B* m_b;
};
struct Unk_00058C98 {
    u8 unk_0[0x4];
    Unk_00058C98_A* m_a;
    u8 f_DllBattle_00058C98();
};

// the byte at +0 of the object at +0x10 of the object at +4
//! DllBattle:0x00058C98 f_DllBattle_00058C98
u8 Unk_00058C98::f_DllBattle_00058C98() { return m_a->m_b->m_value; }
