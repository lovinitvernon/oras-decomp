#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00033808 {
    u8 unk_0[0x1C];
    u32 m_a;
    u16 m_b;
    u8 unk_22[0x1];
    u8 m_c;
    void f_DllField_00033808(u32 a, u16 b, u8 c);
};

// sets the word at +0x1C, the half word at +0x20 and the byte at +0x23
//! DllField:0x00033808 f_DllField_00033808
void Unk_00033808::f_DllField_00033808(u32 a, u16 b, u8 c) {
    m_a = a;
    m_b = b;
    m_c = c;
}
