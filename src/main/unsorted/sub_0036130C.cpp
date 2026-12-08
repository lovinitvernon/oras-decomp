#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0036130C {
    u8 unk_0[0x4];
    u32 m_4;
public:
    u32 sub_0036130C();
};

// the u32 at +0x4, read
//! code.bin:0x0036130C sub_0036130C
u32 Unk_0036130C::sub_0036130C() { return m_4; }
