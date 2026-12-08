#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E7710 {
    u8 unk_0[0x33];
    s8 m_33;
public:
    s8 sub_004E7710();
};

// the s8 at +0x33, read
//! code.bin:0x004E7710 sub_004E7710
s8 Unk_004E7710::sub_004E7710() { return m_33; }
