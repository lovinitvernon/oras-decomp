#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E7794 {
    u8 unk_0[0x32];
    s8 m_32;
public:
    s8 sub_004E7794();
};

// the s8 at +0x32, read
//! code.bin:0x004E7794 sub_004E7794
s8 Unk_004E7794::sub_004E7794() { return m_32; }
