#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EAB20 {
    u8 unk_0[0xD];
    u8 m_d;
public:
    u8 sub_004EAB20();
};

// the u8 at +0xd, read
//! code.bin:0x004EAB20 sub_004EAB20
u8 Unk_004EAB20::sub_004EAB20() { return m_d; }
