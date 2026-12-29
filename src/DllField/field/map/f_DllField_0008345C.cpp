#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0008345C {
    u8 unk_0[0x8];
    u16 m_kind;
    u8 unk_A[0x2];
    u32 m_a;
    u8 unk_10[0x4];
    u32 m_c;
    u32 m_b;
    void f_DllField_0008345C(u32* out, u32* out2);
};

// writes the word at +0xC (when the half word at +8 is 0) or +0x18 to its first argument and the word at +0x14 to its second
//! DllField:0x0008345C f_DllField_0008345C
void Unk_0008345C::f_DllField_0008345C(u32* out, u32* out2) {
    *out = m_kind == 0 ? m_a : m_b;
    *out2 = m_c;
}
