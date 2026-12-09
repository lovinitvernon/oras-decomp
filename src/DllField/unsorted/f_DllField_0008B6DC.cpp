#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0008B6DC {
    u8 unk_0[0x8];
    u16 m_value;
    u8 f_DllField_0008B6DC();
};

// the low byte of the half word at +8
//! DllField:0x0008B6DC f_DllField_0008B6DC
u8 Unk_0008B6DC::f_DllField_0008B6DC() { return m_value; }
