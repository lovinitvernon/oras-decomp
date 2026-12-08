#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E70B0 {
    u8 unk_0[0x9C];
    u32 m_9c;
public:
    u32 sub_004E70B0();
};

// the u32 at +0x9c, read
//! code.bin:0x004E70B0 sub_004E70B0
u32 Unk_004E70B0::sub_004E70B0() { return m_9c; }
