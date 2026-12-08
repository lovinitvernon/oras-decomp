#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_005322AC {
    u8 unk_0[0x4];
    u32 m_4;
public:
    u32 sub_005322AC();
};

// the u32 at +0x4, read
//! code.bin:0x005322AC sub_005322AC
u32 Unk_005322AC::sub_005322AC() { return m_4; }
