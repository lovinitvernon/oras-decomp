#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004D40E8 {
    u8 unk_0[0x50];
    u32 m_50;
public:
    u32 sub_004D40E8();
};

// the u32 at +0x50, read
//! code.bin:0x004D40E8 sub_004D40E8
u32 Unk_004D40E8::sub_004D40E8() { return m_50; }
