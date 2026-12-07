#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0004FE34_Child {
    u8 unk_0[0x4];
    u8 m_value;
};
struct Unk_0004FE34 {
    u8 unk_0[0xDB4];
    Unk_0004FE34_Child* m_child;
    void f_DllBattle_0004FE34(u8 value);
};

// sets the byte at +4 of the object at +0xDB4
//! DllBattle:0x0004FE34 f_DllBattle_0004FE34
void Unk_0004FE34::f_DllBattle_0004FE34(u8 value) { m_child->m_value = value; }
