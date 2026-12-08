#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004C5018 {
    u8 unk_0[0x18];
    u8 m_18;
public:
    u8 sub_004C5018();
};

// the u8 at +0x18, read
//! code.bin:0x004C5018 sub_004C5018
u8 Unk_004C5018::sub_004C5018() { return m_18; }
