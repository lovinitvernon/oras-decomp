#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0001C4C0 {
    u8 unk_0[0x38];
    u32 m_a;
    u32 m_b;
    u8 m_c;
    void f_DllField_0001C4C0(u32 a, u32 b, u8 c);
};

// sets the words at +0x38 and +0x3C and the byte at +0x40
//! DllField:0x0001C4C0 f_DllField_0001C4C0
void Unk_0001C4C0::f_DllField_0001C4C0(u32 a, u32 b, u8 c) {
    m_a = a;
    m_b = b;
    m_c = c;
}
