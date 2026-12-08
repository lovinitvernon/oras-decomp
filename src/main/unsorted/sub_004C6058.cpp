#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004C6058 {
    u8 unk_0[0xC8];
    s16 m_c8;
public:
    s16 sub_004C6058();
};

// the s16 at +0xc8, read
//! code.bin:0x004C6058 sub_004C6058
s16 Unk_004C6058::sub_004C6058() { return m_c8; }
