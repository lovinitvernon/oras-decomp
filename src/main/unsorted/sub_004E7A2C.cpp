#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E7A2C {
    u8 unk_0[0x28];
    u32 m_28;
public:
    u32 sub_004E7A2C();
};

// the u32 at +0x28, read
//! code.bin:0x004E7A2C sub_004E7A2C
u32 Unk_004E7A2C::sub_004E7A2C() { return m_28; }
