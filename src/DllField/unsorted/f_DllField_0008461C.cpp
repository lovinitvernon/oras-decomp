#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0008461C_Src {
    u8 unk_0[0xC];
    u32 m_a;
    u8 unk_10[0xC];
    u32 m_b;
    u8 unk_20[0xC];
    u32 m_c;
};
struct Unk_0008461C {
    u32 m_a;
    u32 m_b;
    u32 m_c;
    void f_DllField_0008461C(const Unk_0008461C_Src& src);
};

// takes its three words from the words at +0xC, +0x1C and +0x2C of another object
//! DllField:0x0008461C f_DllField_0008461C
void Unk_0008461C::f_DllField_0008461C(const Unk_0008461C_Src& src) {
    u32 a = src.m_a;
    u32 b = src.m_b;
    u32 c = src.m_c;
    m_a = a;
    m_b = b;
    m_c = c;
}
