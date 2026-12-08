#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EAB7C {
    u8 unk_0[0x4];
    u16 m_4;
public:
    u16 sub_004EAB7C();
};

// the u16 at +0x4, read
//! code.bin:0x004EAB7C sub_004EAB7C
u16 Unk_004EAB7C::sub_004EAB7C() { return m_4; }
