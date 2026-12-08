#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E7008 {
    u8 unk_0[0x4];
    s8 m_4;
public:
    s8 sub_004E7008();
};

// the s8 at +0x4, read
//! code.bin:0x004E7008 sub_004E7008
s8 Unk_004E7008::sub_004E7008() { return m_4; }
