#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004C50A8 {
    u8 unk_0[0x1AC];
    u32 m_1ac;
public:
    u32 sub_004C50A8();
};

// the u32 at +0x1ac, read
//! code.bin:0x004C50A8 sub_004C50A8
u32 Unk_004C50A8::sub_004C50A8() { return m_1ac; }
