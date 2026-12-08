#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004C9D34 {
    u8 unk_0[0x24];
    u32 m_24;
public:
    u32 sub_004C9D34();
};

// the u32 at +0x24, read
//! code.bin:0x004C9D34 sub_004C9D34
u32 Unk_004C9D34::sub_004C9D34() { return m_24; }
