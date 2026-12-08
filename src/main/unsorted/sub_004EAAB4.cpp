#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EAAB4 {
    u8 unk_0[0x2C];
    u32 m_2c;
public:
    u32 sub_004EAAB4();
};

// the u32 at +0x2c, read
//! code.bin:0x004EAAB4 sub_004EAAB4
u32 Unk_004EAAB4::sub_004EAAB4() { return m_2c; }
