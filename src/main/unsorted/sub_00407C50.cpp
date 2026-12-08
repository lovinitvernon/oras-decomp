#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00407C50 {
    u8 unk_0[0x54];
    u8 m_54;
public:
    u8 sub_00407C50();
};

// the u8 at +0x54, read
//! code.bin:0x00407C50 sub_00407C50
u8 Unk_00407C50::sub_00407C50() { return m_54; }
