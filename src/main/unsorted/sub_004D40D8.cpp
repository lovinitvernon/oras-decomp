#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004D40D8 {
    u8 unk_0[0x80];
    u32 m_80;
public:
    u32 sub_004D40D8();
};

// the u32 at +0x80, read
//! code.bin:0x004D40D8 sub_004D40D8
u32 Unk_004D40D8::sub_004D40D8() { return m_80; }
