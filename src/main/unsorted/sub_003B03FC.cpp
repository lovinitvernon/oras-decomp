#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003B03FC {
    u8 unk_0[0x2D];
    s8 m_2d;
public:
    s8 sub_003B03FC();
};

// the s8 at +0x2d, read
//! code.bin:0x003B03FC sub_003B03FC
s8 Unk_003B03FC::sub_003B03FC() { return m_2d; }
