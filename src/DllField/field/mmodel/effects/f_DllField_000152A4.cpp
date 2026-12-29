#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000152A4 {
    u8 m_a;
    u8 unk_1[0x3];
    u32 m_b;
    u32 m_c;
    u32 m_d;
    u32 m_e;
    void f_DllField_000152A4();
};

// clears the byte at +0 and the words at +4 to +0x10
//! DllField:0x000152A4 f_DllField_000152A4
void Unk_000152A4::f_DllField_000152A4() {
    m_a = 0;
    m_b = 0;
    m_c = 0;
    m_d = 0;
    m_e = 0;
}
