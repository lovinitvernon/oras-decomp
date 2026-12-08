#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EC684 {
    u8 unk_0[0x4];
    u32 m_4;
public:
    u32 sub_004EC684();
};

// the u32 at +0x4, read
//! code.bin:0x004EC684 sub_004EC684
u32 Unk_004EC684::sub_004EC684() { return m_4; }
