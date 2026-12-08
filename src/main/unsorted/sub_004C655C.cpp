#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004C655C {
    u8 unk_0[0x8];
    s8 m_8;
public:
    s8 sub_004C655C();
};

// the s8 at +0x8, read
//! code.bin:0x004C655C sub_004C655C
s8 Unk_004C655C::sub_004C655C() { return m_8; }
