#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00038630 {
    u32 m_a;
    u32 m_b;
    u32 m_c;
    u32 m_d;
    void f_DllField_00038630(u32 a, u32 b, u32 c, u32 d);
};

// sets the four words
//! DllField:0x00038630 f_DllField_00038630
void Unk_00038630::f_DllField_00038630(u32 a, u32 b, u32 c, u32 d) {
    m_a = a;
    m_b = b;
    m_c = c;
    m_d = d;
}
