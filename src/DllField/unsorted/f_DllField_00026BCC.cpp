#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00026BCC {
    u8 m_a;
    u8 unk_1[0x3];
    u32 m_b;
    u32 m_c;
    u32 m_d;
    void f_DllField_00026BCC();
};

// clears the byte at +0 and the words at +4, +8 and +0xC
//! DllField:0x00026BCC f_DllField_00026BCC
void Unk_00026BCC::f_DllField_00026BCC() {
    m_a = 0;
    m_b = 0;
    m_c = 0;
    m_d = 0;
}
