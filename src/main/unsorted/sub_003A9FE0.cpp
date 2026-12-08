#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003A9FE0 {
    u8 unk_0[0xC];
    u32 m_c;
public:
    u32 sub_003A9FE0();
};

// the u32 at +0xc, read
//! code.bin:0x003A9FE0 sub_003A9FE0
u32 Unk_003A9FE0::sub_003A9FE0() { return m_c; }
