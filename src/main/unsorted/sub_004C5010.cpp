#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004C5010 {
    u8 unk_0[0x60];
    u8 m_60;
public:
    u8 sub_004C5010();
};

// the u8 at +0x60, read
//! code.bin:0x004C5010 sub_004C5010
u8 Unk_004C5010::sub_004C5010() { return m_60; }
