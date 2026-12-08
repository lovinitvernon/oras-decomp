#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_005338CC {
    u8 unk_0[0x4];
    u32 m_4;
public:
    u32 sub_005338CC();
};

// the u32 at +0x4, read
//! code.bin:0x005338CC sub_005338CC
u32 Unk_005338CC::sub_005338CC() { return m_4; }
