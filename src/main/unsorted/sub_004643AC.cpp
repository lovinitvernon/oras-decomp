#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004643AC {
    u8 unk_0[0x180];
    u32 m_180;
public:
    u32 sub_004643AC();
};

// the u32 at +0x180, read
//! code.bin:0x004643AC sub_004643AC
u32 Unk_004643AC::sub_004643AC() { return m_180; }
