#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E719C {
    u8 unk_0[0xC3];
    u8 m_c3;
public:
    u8 sub_004E719C();
};

// the u8 at +0xc3, read
//! code.bin:0x004E719C sub_004E719C
u8 Unk_004E719C::sub_004E719C() { return m_c3; }
