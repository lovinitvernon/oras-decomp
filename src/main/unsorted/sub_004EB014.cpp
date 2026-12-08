#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EB014 {
    u8 unk_0[0x153];
    u8 m_153;
public:
    u8 sub_004EB014();
};

// the u8 at +0x153, read
//! code.bin:0x004EB014 sub_004EB014
u8 Unk_004EB014::sub_004EB014() { return m_153; }
