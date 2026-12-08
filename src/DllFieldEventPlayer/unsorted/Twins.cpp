#include "types.h"

// Byte-identical and relocation-identical twins of matched functions.
// Class, field and function names are guesses.

struct Unk_0002EC8C_0000043C {
    u8 unk_0[0x1C];
    u32 m_a;
    u8 m_b;
    u8 m_c;
    void f_DllFieldEventPlayer_0000043C(u32 a, u8 b, u8 c);
};

// Twin of DllField:0x0002EC8C (16 bytes); class/field names are guesses.
//! DllFieldEventPlayer:0x0000043C f_DllFieldEventPlayer_0000043C
void Unk_0002EC8C_0000043C::f_DllFieldEventPlayer_0000043C(u32 a, u8 b, u8 c) {
    m_a = a;
    m_b = b;
    m_c = c;
}
