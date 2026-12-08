#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EEB6C {
    u8 unk_0[0x8];
    u32 m_8;
public:
    u32 sub_004EEB6C();
};

// the u32 at +0x8, read
//! code.bin:0x004EEB6C sub_004EEB6C
u32 Unk_004EEB6C::sub_004EEB6C() { return m_8; }
