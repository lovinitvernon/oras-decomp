#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0002CDC8 {
    u8 unk_0[0x1C];
    u32 m_a;
    u8 unk_20[0x4];
    u8 m_b;
    u8 m_c;
    u8 unk_26[0x2];
    u32 m_d;
    void f_DllField_0002CDC8(u32 a, u8 b, u8 c, u32 d);
};

// sets the word at +0x1C, the bytes at +0x24 and +0x25 and the word at +0x28
//! DllField:0x0002CDC8 f_DllField_0002CDC8
void Unk_0002CDC8::f_DllField_0002CDC8(u32 a, u8 b, u8 c, u32 d) {
    m_a = a;
    m_b = b;
    m_c = c;
    m_d = d;
}
