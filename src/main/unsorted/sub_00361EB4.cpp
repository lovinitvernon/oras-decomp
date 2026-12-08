#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00361EB4 {
    u8 unk_0[0x8];
    u32 m_8;
public:
    u32 sub_00361EB4();
};

// the u32 at +0x8, read
//! code.bin:0x00361EB4 sub_00361EB4
u32 Unk_00361EB4::sub_00361EB4() { return m_8; }
