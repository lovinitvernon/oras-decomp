#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E493C {
    u8 unk_0[0xB3];
    u8 m_b3;
public:
    u8 sub_004E493C();
};

// the u8 at +0xb3, read
//! code.bin:0x004E493C sub_004E493C
u8 Unk_004E493C::sub_004E493C() { return m_b3; }
