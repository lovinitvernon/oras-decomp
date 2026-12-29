#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000073F8 {
    u8 unk_0[0x4];
    f32 m_a;
    f32 m_b;
    f32 m_c;
    f32 m_d;
    void f_DllField_000073F8();
};

// clears the floats at +4 to +0x10
//! DllField:0x000073F8 f_DllField_000073F8
void Unk_000073F8::f_DllField_000073F8() {
    m_a = 0.0f;
    m_b = 0.0f;
    m_c = 0.0f;
    m_d = 0.0f;
}
