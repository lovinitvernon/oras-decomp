#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0002EC8C {
    u8 unk_0[0x1C];
    u32 m_a;
    u8 m_b;
    u8 m_c;
    void f_DllField_0002EC8C(u32 a, u8 b, u8 c);
};

// sets the word at +0x1C and the bytes at +0x20 and +0x21
//! DllField:0x0002EC8C f_DllField_0002EC8C
void Unk_0002EC8C::f_DllField_0002EC8C(u32 a, u8 b, u8 c) {
    m_a = a;
    m_b = b;
    m_c = c;
}
