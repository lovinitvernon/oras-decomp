#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_005361A4 {
    u8 unk_0[0x4];
    u32 m_4;
public:
    u32 sub_005361A4();
};

// the u32 at +0x4, read
//! code.bin:0x005361A4 sub_005361A4
u32 Unk_005361A4::sub_005361A4() { return m_4; }
