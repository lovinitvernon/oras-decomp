#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E462C {
    u8 unk_0[0x30];
    s8 m_30;
public:
    s8 sub_004E462C();
};

// the s8 at +0x30, read
//! code.bin:0x004E462C sub_004E462C
s8 Unk_004E462C::sub_004E462C() { return m_30; }
