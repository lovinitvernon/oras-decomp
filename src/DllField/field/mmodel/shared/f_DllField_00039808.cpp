#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00039808 {
    u8 unk_0[0x140];
    u32 m_flags;
    void f_DllField_00039808(bool on);
};

// clears bit 4 of the word at +0x140 when its argument is set, else sets it
//! DllField:0x00039808 f_DllField_00039808
void Unk_00039808::f_DllField_00039808(bool on) {
    if (!on) m_flags |= 0x10;
    else m_flags &= ~0x10;
}
