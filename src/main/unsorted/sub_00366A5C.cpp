#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00366A5C {
    u8 unk_0[0x8];
    u32 m_8;
public:
    u32 sub_00366A5C();
};

// the u32 at +0x8, read
//! code.bin:0x00366A5C sub_00366A5C
u32 Unk_00366A5C::sub_00366A5C() { return m_8; }
