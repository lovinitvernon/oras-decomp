#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E779C {
    u8 unk_0[0x4C];
    u32 m_4c;
public:
    u32 sub_004E779C();
};

// the u32 at +0x4c, read
//! code.bin:0x004E779C sub_004E779C
u32 Unk_004E779C::sub_004E779C() { return m_4c; }
