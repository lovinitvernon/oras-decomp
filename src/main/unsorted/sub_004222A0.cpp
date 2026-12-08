#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004222A0 {
    u8 unk_0[0x1A0];
    u32 m_1a0;
public:
    u32 sub_004222A0();
};

// the u32 at +0x1a0, read
//! code.bin:0x004222A0 sub_004222A0
u32 Unk_004222A0::sub_004222A0() { return m_1a0; }
