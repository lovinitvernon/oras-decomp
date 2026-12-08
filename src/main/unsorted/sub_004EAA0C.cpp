#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EAA0C {
    u8 unk_0[0x28];
    u32 m_28;
public:
    u32 sub_004EAA0C();
};

// the u32 at +0x28, read
//! code.bin:0x004EAA0C sub_004EAA0C
u32 Unk_004EAA0C::sub_004EAA0C() { return m_28; }
