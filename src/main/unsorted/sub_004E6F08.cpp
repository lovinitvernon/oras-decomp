#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E6F08 {
    u8 unk_0[0xC];
    u32 m_c;
public:
    u32 sub_004E6F08();
};

// the u32 at +0xc, read
//! code.bin:0x004E6F08 sub_004E6F08
u32 Unk_004E6F08::sub_004E6F08() { return m_c; }
