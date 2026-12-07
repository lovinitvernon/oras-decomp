#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000E9610 {
    u8 unk_0[0x144];
    bool m_set;
    u8 unk_145[0x1];
    u8 m_value;
    void f_DllField_000E9610(u32, u8 value);
};

// sets the byte at +0x146 from its second argument and the flag at +0x144; the first is unused
//! DllField:0x000E9610 f_DllField_000E9610
void Unk_000E9610::f_DllField_000E9610(u32, u8 value) {
    m_value = value;
    m_set = true;
}
