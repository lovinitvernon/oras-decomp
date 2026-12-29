#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000E5E60 {
    u8 unk_0[0xDC];
    u16 m_value;
    bool f_DllField_000E5E60();
};

// whether the half word at +0xDC is 4
//! DllField:0x000E5E60 f_DllField_000E5E60
bool Unk_000E5E60::f_DllField_000E5E60() { return m_value == 4; }
