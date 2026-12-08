#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E7C60 {
    u8 unk_0[0x10];
    u32 m_10;
public:
    u32 sub_004E7C60();
};

// the u32 at +0x10, read
//! code.bin:0x004E7C60 sub_004E7C60
u32 Unk_004E7C60::sub_004E7C60() { return m_10; }
