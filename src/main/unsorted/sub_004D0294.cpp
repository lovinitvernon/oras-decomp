#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004D0294 {
    u8 unk_0[0x8];
    u32 m_8;
public:
    u32 sub_004D0294();
};

// the u32 at +0x8, read
//! code.bin:0x004D0294 sub_004D0294
u32 Unk_004D0294::sub_004D0294() { return m_8; }
