#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004C4D44 {
    u8 unk_0[0x5C];
    u32 m_5c;
public:
    u32 sub_004C4D44();
};

// the u32 at +0x5c, read
//! code.bin:0x004C4D44 sub_004C4D44
u32 Unk_004C4D44::sub_004C4D44() { return m_5c; }
