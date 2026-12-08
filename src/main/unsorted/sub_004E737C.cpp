#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E737C {
    u8 unk_0[0xC2];
    u8 m_c2;
public:
    u8 sub_004E737C();
};

// the u8 at +0xc2, read
//! code.bin:0x004E737C sub_004E737C
u8 Unk_004E737C::sub_004E737C() { return m_c2; }
