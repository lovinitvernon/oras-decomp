#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E7034 {
    u8 unk_0[0x8B];
    s8 m_8b;
public:
    s8 sub_004E7034();
};

// the s8 at +0x8b, read
//! code.bin:0x004E7034 sub_004E7034
s8 Unk_004E7034::sub_004E7034() { return m_8b; }
