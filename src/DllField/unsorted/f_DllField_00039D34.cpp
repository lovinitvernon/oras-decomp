#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00039D34 {
    u32 m_a;
    u32 m_b;
    u8 m_c;
    u8 m_d;
    void f_DllField_00039D34(u32 a, u32 b);
};

// sets the words at +0 and +4 and clears the bytes at +8 and +9
//! DllField:0x00039D34 f_DllField_00039D34
void Unk_00039D34::f_DllField_00039D34(u32 a, u32 b) {
    m_a = a;
    m_b = b;
    m_c = 0;
    m_d = 0;
}
