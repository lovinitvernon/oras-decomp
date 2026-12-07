#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0004F578 {
    u32 m_value;
    u32 f_DllBattle_0004F578();
};

// bits 8-23 of the word at +0 when its low 4 bits are 1, else 0
//! DllBattle:0x0004F578 f_DllBattle_0004F578
u32 Unk_0004F578::f_DllBattle_0004F578() { return (m_value & 0xF) == 1 ? (m_value >> 8) & 0xFFFF : 0; }
