#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0052FF30 {
    u8 unk_0[0x4];
    u32 m_4;
public:
    u32 sub_0052FF30();
};

// the u32 at +0x4, read
//! code.bin:0x0052FF30 sub_0052FF30
u32 Unk_0052FF30::sub_0052FF30() { return m_4; }
