#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004BF018 {
    u8 unk_0[0x44];
    u32 m_44;
public:
    u32 sub_004BF018();
};

// the u32 at +0x44, read
//! code.bin:0x004BF018 sub_004BF018
u32 Unk_004BF018::sub_004BF018() { return m_44; }
