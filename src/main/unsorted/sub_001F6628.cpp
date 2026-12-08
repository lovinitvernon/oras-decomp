#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_001F6628 {
    u8 unk_0[0x4];
    u32 m_4;
public:
    u32 sub_001F6628();
};

// the u32 at +0x4, read
//! code.bin:0x001F6628 sub_001F6628
u32 Unk_001F6628::sub_001F6628() { return m_4; }
