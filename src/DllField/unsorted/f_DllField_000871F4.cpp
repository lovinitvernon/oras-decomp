#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000871F4 {
    u8 unk_0[0x144];
    u16 m_flags;
    void f_DllField_000871F4(bool on);
};

// sets bit 0 of the half word at +0x144 when its argument is set, else clears it
//! DllField:0x000871F4 f_DllField_000871F4
void Unk_000871F4::f_DllField_000871F4(bool on) {
    if (on) m_flags |= 1;
    else m_flags &= ~1;
}
