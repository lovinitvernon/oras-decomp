#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_005343DC {
    u8 unk_0[0x4];
    u32 m_4;
public:
    u32 sub_005343DC();
};

// the u32 at +0x4, read
//! code.bin:0x005343DC sub_005343DC
u32 Unk_005343DC::sub_005343DC() { return m_4; }
