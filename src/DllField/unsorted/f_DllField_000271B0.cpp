#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000271B0 {
    u32 m_a;
    u32 m_b;
    u32 m_c;
    u8 unk_C[0x4];
    u32 m_d;
    u8 m_e;
    void f_DllField_000271B0();
};

// clears the words at +0 to +0x10 and the byte at +0x14
//! DllField:0x000271B0 f_DllField_000271B0
void Unk_000271B0::f_DllField_000271B0() {
    m_a = 0;
    m_b = 0;
    m_c = 0;
    m_e = 0;
    m_d = 0;
}
