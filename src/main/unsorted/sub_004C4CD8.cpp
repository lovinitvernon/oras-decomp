#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004C4CD8 {
    u8 unk_0[0x2D];
    s8 m_2d;
public:
    s8 sub_004C4CD8();
};

// the s8 at +0x2d, read
//! code.bin:0x004C4CD8 sub_004C4CD8
s8 Unk_004C4CD8::sub_004C4CD8() { return m_2d; }
