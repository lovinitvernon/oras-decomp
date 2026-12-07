#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0001EFBC {
    u8 m_a;
    u8 unk_1[0x3];
    u32 m_b;
    void f_DllField_0001EFBC();
};

// clears the byte at +0 and the word at +4
//! DllField:0x0001EFBC f_DllField_0001EFBC
void Unk_0001EFBC::f_DllField_0001EFBC() {
    m_a = 0;
    m_b = 0;
}
