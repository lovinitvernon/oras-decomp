#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EAF5C {
    u8 unk_0[0xEC];
    u32 m_ec;
public:
    u32 sub_004EAF5C();
};

// the u32 at +0xec, read
//! code.bin:0x004EAF5C sub_004EAF5C
u32 Unk_004EAF5C::sub_004EAF5C() { return m_ec; }
