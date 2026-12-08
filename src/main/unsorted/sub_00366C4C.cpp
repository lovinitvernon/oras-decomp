#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00366C4C {
    u8 unk_0[0xC];
    u32 m_c;
public:
    u32 sub_00366C4C();
};

// the u32 at +0xc, read
//! code.bin:0x00366C4C sub_00366C4C
u32 Unk_00366C4C::sub_00366C4C() { return m_c; }
