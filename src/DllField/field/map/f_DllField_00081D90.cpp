#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00081D90 {
    u8 unk_0[0x8];
    u16 m_value;
    u8 f_DllField_00081D90();
};

// the low byte of the half word at +8
//! DllField:0x00081D90 f_DllField_00081D90
u8 Unk_00081D90::f_DllField_00081D90() { return m_value; }
