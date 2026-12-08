#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EAB84 {
    u8 unk_0[0x6];
    u8 m_6;
public:
    u8 sub_004EAB84();
};

// the u8 at +0x6, read
//! code.bin:0x004EAB84 sub_004EAB84
u8 Unk_004EAB84::sub_004EAB84() { return m_6; }
