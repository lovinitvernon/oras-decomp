#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E60A8 {
    u8 unk_0[0x8];
    s8 m_8;
public:
    s8 sub_004E60A8();
};

// the s8 at +0x8, read
//! code.bin:0x004E60A8 sub_004E60A8
s8 Unk_004E60A8::sub_004E60A8() { return m_8; }
