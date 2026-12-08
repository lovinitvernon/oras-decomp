#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E34D8 {
    u8 unk_0[0x50];
    u16 m_50;
public:
    u16 sub_004E34D8();
};

// the u16 at +0x50, read
//! code.bin:0x004E34D8 sub_004E34D8
u16 Unk_004E34D8::sub_004E34D8() { return m_50; }
