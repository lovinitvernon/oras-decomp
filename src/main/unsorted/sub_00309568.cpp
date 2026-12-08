#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00309568 {
    u8 unk_0[0x1C];
    u32 m_1c;
public:
    u32 sub_00309568();
};

// the u32 at +0x1c, read
//! code.bin:0x00309568 sub_00309568
u32 Unk_00309568::sub_00309568() { return m_1c; }
