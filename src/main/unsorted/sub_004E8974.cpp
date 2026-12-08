#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E8974 {
    u8 unk_0[0x5C5];
    u8 m_5c5;
public:
    u8 sub_004E8974();
};

// the u8 at +0x5c5, read
//! code.bin:0x004E8974 sub_004E8974
u8 Unk_004E8974::sub_004E8974() { return m_5c5; }
