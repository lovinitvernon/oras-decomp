#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E89D4 {
    u8 unk_0[0x5C6];
    u8 m_5c6;
public:
    u8 sub_004E89D4();
};

// the u8 at +0x5c6, read
//! code.bin:0x004E89D4 sub_004E89D4
u8 Unk_004E89D4::sub_004E89D4() { return m_5c6; }
