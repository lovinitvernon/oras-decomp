#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004C4E08 {
    u8 unk_0[0x58];
    u32 m_58;
public:
    u32 sub_004C4E08();
};

// the u32 at +0x58, read
//! code.bin:0x004C4E08 sub_004C4E08
u32 Unk_004C4E08::sub_004C4E08() { return m_58; }
