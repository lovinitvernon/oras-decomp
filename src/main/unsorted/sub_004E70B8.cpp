#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E70B8 {
    u8 unk_0[0xA4];
    u32 m_a4;
public:
    u32 sub_004E70B8();
};

// the u32 at +0xa4, read
//! code.bin:0x004E70B8 sub_004E70B8
u32 Unk_004E70B8::sub_004E70B8() { return m_a4; }
