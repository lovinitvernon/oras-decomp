#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_005351F8 {
    u8 unk_0[0x4];
    u32 m_4;
public:
    u32 sub_005351F8();
};

// the u32 at +0x4, read
//! code.bin:0x005351F8 sub_005351F8
u32 Unk_005351F8::sub_005351F8() { return m_4; }
