#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0004660C {
    u8 unk_0[0x6B4];
    u8 m_a;
    u8 unk_6B5[0x1];
    u16 m_b;
    void f_DllBattle_0004660C();
};

// sets the byte at +0x6B4 to 0xFF and the half word at +0x6B6 to 0x2D8
//! DllBattle:0x0004660C f_DllBattle_0004660C
void Unk_0004660C::f_DllBattle_0004660C() {
    m_a = 0xFF;
    m_b = 0x2D8;
}
