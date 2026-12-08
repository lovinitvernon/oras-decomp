#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004D029C {
    u8 unk_0[0x4];
    u32 m_4;
public:
    u32 sub_004D029C();
};

// the u32 at +0x4, read
//! code.bin:0x004D029C sub_004D029C
u32 Unk_004D029C::sub_004D029C() { return m_4; }
