#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00531A8C {
    u8 unk_0[0x4];
    u32 m_4;
public:
    u32 sub_00531A8C();
};

// the u32 at +0x4, read
//! code.bin:0x00531A8C sub_00531A8C
u32 Unk_00531A8C::sub_00531A8C() { return m_4; }
