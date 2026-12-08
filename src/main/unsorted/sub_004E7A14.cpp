#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E7A14 {
    u8 unk_0[0x2C];
    u32 m_2c;
public:
    u32 sub_004E7A14();
};

// the u32 at +0x2c, read
//! code.bin:0x004E7A14 sub_004E7A14
u32 Unk_004E7A14::sub_004E7A14() { return m_2c; }
