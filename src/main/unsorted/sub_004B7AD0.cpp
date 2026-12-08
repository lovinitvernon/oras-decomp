#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004B7AD0 {
    u8 unk_0[0x1C];
    u32 m_1c;
public:
    u32 sub_004B7AD0();
};

// the u32 at +0x1c, read
//! code.bin:0x004B7AD0 sub_004B7AD0
u32 Unk_004B7AD0::sub_004B7AD0() { return m_1c; }
