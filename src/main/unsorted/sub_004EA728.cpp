#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EA728 {
    u8 unk_0[0x4];
    s8 m_4;
public:
    s8 sub_004EA728();
};

// the s8 at +0x4, read
//! code.bin:0x004EA728 sub_004EA728
s8 Unk_004EA728::sub_004EA728() { return m_4; }
