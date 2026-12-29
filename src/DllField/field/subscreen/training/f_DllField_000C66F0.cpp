#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000C66F0 {
    u8 m_a;
    u8 unk_1[0x3];
    u32 m_b;
    u32 m_c;
    void f_DllField_000C66F0();
};

// clears the byte at +0 and the words at +4 and +8
//! DllField:0x000C66F0 f_DllField_000C66F0
void Unk_000C66F0::f_DllField_000C66F0() {
    m_a = 0;
    m_b = 0;
    m_c = 0;
}
