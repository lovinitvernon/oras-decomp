#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00270928 {
    u8 unk_0[0x20];
    u32 m_20;
public:
    u32 sub_00270928();
};

// the u32 at +0x20, read
//! code.bin:0x00270928 sub_00270928
u32 Unk_00270928::sub_00270928() { return m_20; }
