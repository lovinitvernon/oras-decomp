#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000D8E40 {
    u32 m_a;
    u32 m_b;
    u32 m_c;
    u8 m_d;
    u8 m_e;
    void f_DllField_000D8E40();
};

// clears the words at +0, +8 and +4 (in that order) and the bytes at +0xC and +0xD
//! DllField:0x000D8E40 f_DllField_000D8E40
void Unk_000D8E40::f_DllField_000D8E40() {
    m_a = 0;
    m_c = 0;
    m_b = 0;
    m_d = 0;
    m_e = 0;
}
