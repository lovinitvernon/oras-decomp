#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004AF794 {
    u8 unk_0[0x5C];
    u32 m_5c;
public:
    u32 sub_004AF794();
};

// the u32 at +0x5c, read
//! code.bin:0x004AF794 sub_004AF794
u32 Unk_004AF794::sub_004AF794() { return m_5c; }
