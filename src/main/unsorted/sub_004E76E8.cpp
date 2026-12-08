#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E76E8 {
    u8 unk_0[0x30];
    s8 m_30;
public:
    s8 sub_004E76E8();
};

// the s8 at +0x30, read
//! code.bin:0x004E76E8 sub_004E76E8
s8 Unk_004E76E8::sub_004E76E8() { return m_30; }
