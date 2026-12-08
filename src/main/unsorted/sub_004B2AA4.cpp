#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004B2AA4 {
    u8 unk_0[0x18];
    u32 m_18;
public:
    u32 sub_004B2AA4();
};

// the u32 at +0x18, read
//! code.bin:0x004B2AA4 sub_004B2AA4
u32 Unk_004B2AA4::sub_004B2AA4() { return m_18; }
