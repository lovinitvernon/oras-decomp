#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004CEE44 {
    u8 unk_0[0x20];
    u32 m_20;
public:
    u32 sub_004CEE44();
};

// the u32 at +0x20, read
//! code.bin:0x004CEE44 sub_004CEE44
u32 Unk_004CEE44::sub_004CEE44() { return m_20; }
