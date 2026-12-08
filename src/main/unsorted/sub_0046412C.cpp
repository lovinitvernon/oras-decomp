#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0046412C {
    u8 unk_0[0x4];
    u16 m_4;
public:
    u16 sub_0046412C();
};

// the u16 at +0x4, read
//! code.bin:0x0046412C sub_0046412C
u16 Unk_0046412C::sub_0046412C() { return m_4; }
