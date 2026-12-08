#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0021BD78 {
    u8 unk_0[0xB4];
    u32 m_b4;
public:
    u32 sub_0021BD78();
};

// the u32 at +0xb4, read
//! code.bin:0x0021BD78 sub_0021BD78
u32 Unk_0021BD78::sub_0021BD78() { return m_b4; }
