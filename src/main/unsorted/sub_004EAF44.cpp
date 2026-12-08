#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EAF44 {
    u8 unk_0[0xEA];
    u16 m_ea;
public:
    u16 sub_004EAF44();
};

// the u16 at +0xea, read
//! code.bin:0x004EAF44 sub_004EAF44
u16 Unk_004EAF44::sub_004EAF44() { return m_ea; }
