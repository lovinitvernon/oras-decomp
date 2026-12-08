#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E707C {
    u8 unk_0[0xA0];
    u32 m_a0;
public:
    u32 sub_004E707C();
};

// the u32 at +0xa0, read
//! code.bin:0x004E707C sub_004E707C
u32 Unk_004E707C::sub_004E707C() { return m_a0; }
