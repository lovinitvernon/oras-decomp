#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004C4F00 {
    u8 unk_0[0x33];
    s8 m_33;
public:
    s8 sub_004C4F00();
};

// the s8 at +0x33, read
//! code.bin:0x004C4F00 sub_004C4F00
s8 Unk_004C4F00::sub_004C4F00() { return m_33; }
