#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_001E70A8 {
    u8 unk_0[0x78];
    u32 m_78;
public:
    u32 sub_001E70A8();
};

// the u32 at +0x78, read
//! code.bin:0x001E70A8 sub_001E70A8
u32 Unk_001E70A8::sub_001E70A8() { return m_78; }
