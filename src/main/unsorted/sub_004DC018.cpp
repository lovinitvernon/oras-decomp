#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004DC018 {
    u8 unk_0[0x148];
    u32 m_148;
public:
    u32 sub_004DC018();
};

// the u32 at +0x148, read
//! code.bin:0x004DC018 sub_004DC018
u32 Unk_004DC018::sub_004DC018() { return m_148; }
