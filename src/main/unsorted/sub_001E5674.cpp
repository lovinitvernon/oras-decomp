#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_001E5674 {
    u8 unk_0[0x1];
    s8 m_1;
public:
    s8 sub_001E5674();
};

// the s8 at +0x1, read
//! code.bin:0x001E5674 sub_001E5674
s8 Unk_001E5674::sub_001E5674() { return m_1; }
