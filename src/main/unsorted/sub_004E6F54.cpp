#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E6F54 {
    u8 unk_0[0x5];
    s8 m_5;
public:
    s8 sub_004E6F54();
};

// the s8 at +0x5, read
//! code.bin:0x004E6F54 sub_004E6F54
s8 Unk_004E6F54::sub_004E6F54() { return m_5; }
