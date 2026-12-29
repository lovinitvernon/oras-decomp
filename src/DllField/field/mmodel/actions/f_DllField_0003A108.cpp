#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0003A108 {
    u32 m_a;
    u32 m_b;
    u16 m_c;
    u8 unk_A[0x2];
    u32 m_d;
    void f_DllField_0003A108(u32 a, u32 b);
};

// sets the words at +0 and +4 and clears the half word at +8 and the word at +0xC
//! DllField:0x0003A108 f_DllField_0003A108
void Unk_0003A108::f_DllField_0003A108(u32 a, u32 b) {
    m_a = a;
    m_b = b;
    m_c = 0;
    m_d = 0;
}
