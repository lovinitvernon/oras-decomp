#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0004E910_Child {
    u8 unk_0[0x1];
    u8 m_value;
};
struct Unk_0004E910 {
    u8 unk_0[0x1C];
    Unk_0004E910_Child* m_child;
    u8 f_DllBattle_0004E910();
};

// the byte at +1 of the object at +0x1C
//! DllBattle:0x0004E910 f_DllBattle_0004E910
u8 Unk_0004E910::f_DllBattle_0004E910() { return m_child->m_value; }
