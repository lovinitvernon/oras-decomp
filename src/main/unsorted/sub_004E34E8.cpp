#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E34E8 {
    u8 unk_0[0x60];
    s16 m_60;
public:
    s16 sub_004E34E8();
};

// the s16 at +0x60, read
//! code.bin:0x004E34E8 sub_004E34E8
s16 Unk_004E34E8::sub_004E34E8() { return m_60; }
