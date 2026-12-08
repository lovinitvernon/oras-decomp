#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EA9B4 {
    u8 unk_0[0x34];
    u8 m_34;
public:
    u8 sub_004EA9B4();
};

// the u8 at +0x34, read
//! code.bin:0x004EA9B4 sub_004EA9B4
u8 Unk_004EA9B4::sub_004EA9B4() { return m_34; }
