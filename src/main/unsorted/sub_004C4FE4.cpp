#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004C4FE4 {
    u8 unk_0[0x13];
    s8 m_13;
public:
    s8 sub_004C4FE4();
};

// the s8 at +0x13, read
//! code.bin:0x004C4FE4 sub_004C4FE4
s8 Unk_004C4FE4::sub_004C4FE4() { return m_13; }
