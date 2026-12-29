#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0009F60C {
    u8 unk_0[0xAA4];
    u32 m_a;
    u8 unk_AA8[0x8];
    u32 m_b;
    u8 unk_AB4[0x6];
    u8 m_c;
    void f_DllField_0009F60C();
};

// copies the word at +0xAB0 to +0xAA4 and clears the byte at +0xABA
//! DllField:0x0009F60C f_DllField_0009F60C
void Unk_0009F60C::f_DllField_0009F60C() {
    m_c = 0;
    m_a = m_b;
}
