#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E6F5C {
    u8 unk_0[0x5];
    s8 m_5;
public:
    s8 sub_004E6F5C();
};

// the s8 at +0x5, read
//! code.bin:0x004E6F5C sub_004E6F5C
s8 Unk_004E6F5C::sub_004E6F5C() { return m_5; }
