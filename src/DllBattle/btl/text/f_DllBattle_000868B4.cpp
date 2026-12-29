#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000868B4 {
    u8 unk_0[0x2];
    u16 m_flags;
    void f_DllBattle_000868B4();
};

// sets the top bit of the half word at +2
//! DllBattle:0x000868B4 f_DllBattle_000868B4
void Unk_000868B4::f_DllBattle_000868B4() { m_flags |= 0x8000; }
