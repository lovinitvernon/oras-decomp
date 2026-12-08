#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004F189C {
    u8 unk_0[0x4];
    s8 m_4;
public:
    s8 sub_004F189C();
};

// the s8 at +0x4, read
//! code.bin:0x004F189C sub_004F189C
s8 Unk_004F189C::sub_004F189C() { return m_4; }
