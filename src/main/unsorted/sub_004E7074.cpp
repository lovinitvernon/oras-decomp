#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E7074 {
    u8 unk_0[0xB2];
    s8 m_b2;
public:
    s8 sub_004E7074();
};

// the s8 at +0xb2, read
//! code.bin:0x004E7074 sub_004E7074
s8 Unk_004E7074::sub_004E7074() { return m_b2; }
