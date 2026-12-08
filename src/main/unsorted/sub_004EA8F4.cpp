#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EA8F4 {
    u8 unk_0[0x30];
    u16 m_30;
public:
    u16 sub_004EA8F4();
};

// the u16 at +0x30, read
//! code.bin:0x004EA8F4 sub_004EA8F4
u16 Unk_004EA8F4::sub_004EA8F4() { return m_30; }
