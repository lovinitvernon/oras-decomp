#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EAB18 {
    u8 unk_0[0x8];
    u32 m_8;
public:
    u32 sub_004EAB18();
};

// the u32 at +0x8, read
//! code.bin:0x004EAB18 sub_004EAB18
u32 Unk_004EAB18::sub_004EAB18() { return m_8; }
