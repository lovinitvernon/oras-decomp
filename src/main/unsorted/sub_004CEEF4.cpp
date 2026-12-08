#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004CEEF4 {
    u8 unk_0[0xA8];
    u32 m_a8;
public:
    u32 sub_004CEEF4();
};

// the u32 at +0xa8, read
//! code.bin:0x004CEEF4 sub_004CEEF4
u32 Unk_004CEEF4::sub_004CEEF4() { return m_a8; }
