#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004ED984 {
    u8 unk_0[0x170];
    u32 m_170;
public:
    u32 sub_004ED984();
};

// the u32 at +0x170, read
//! code.bin:0x004ED984 sub_004ED984
u32 Unk_004ED984::sub_004ED984() { return m_170; }
