#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E6F10 {
    u8 unk_0[0x4];
    u32 m_4;
public:
    u32 sub_004E6F10();
};

// the u32 at +0x4, read
//! code.bin:0x004E6F10 sub_004E6F10
u32 Unk_004E6F10::sub_004E6F10() { return m_4; }
