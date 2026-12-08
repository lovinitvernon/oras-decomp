#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004AA15C {
    u8 unk_0[0x1C];
    u32 m_1c;
public:
    u32 sub_004AA15C();
};

// the u32 at +0x1c, read
//! code.bin:0x004AA15C sub_004AA15C
u32 Unk_004AA15C::sub_004AA15C() { return m_1c; }
