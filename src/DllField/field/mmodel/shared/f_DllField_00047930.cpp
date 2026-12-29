#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00047930 {
    u8 unk_0[0x18];
    u32 m_a;
    u8 unk_1C[0xBC];
    u32 m_b;
    u32 m_c;
    void f_DllField_00047930();
};

// clears the words at +0x18, +0xD8 and +0xDC
//! DllField:0x00047930 f_DllField_00047930
void Unk_00047930::f_DllField_00047930() {
    m_a = 0;
    m_b = 0;
    m_c = 0;
}
