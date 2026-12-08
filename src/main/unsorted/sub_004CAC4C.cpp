#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004CAC4C {
    u8 unk_0[0x80];
    u8 m_80;
public:
    u8 sub_004CAC4C();
};

// the u8 at +0x80, read
//! code.bin:0x004CAC4C sub_004CAC4C
u8 Unk_004CAC4C::sub_004CAC4C() { return m_80; }
