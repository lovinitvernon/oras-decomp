#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003A5C50 {
    u8 unk_0[0x14C];
    u32 m_14c;
public:
    u32 sub_003A5C50();
};

// the u32 at +0x14c, read
//! code.bin:0x003A5C50 sub_003A5C50
u32 Unk_003A5C50::sub_003A5C50() { return m_14c; }
