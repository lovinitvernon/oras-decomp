#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004BEE0C {
    u8 unk_0[0x18];
    u32 m_18;
public:
    u32 sub_004BEE0C();
};

// the u32 at +0x18, read
//! code.bin:0x004BEE0C sub_004BEE0C
u32 Unk_004BEE0C::sub_004BEE0C() { return m_18; }
