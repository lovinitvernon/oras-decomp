#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_002FFF84 {
    u8 unk_0[0xC];
    u32 m_c;
public:
    u32 sub_002FFF84();
};

// the u32 at +0xc, read
//! code.bin:0x002FFF84 sub_002FFF84
u32 Unk_002FFF84::sub_002FFF84() { return m_c; }
