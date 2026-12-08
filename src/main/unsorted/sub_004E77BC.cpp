#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E77BC {
    u8 unk_0[0x50];
    s8 m_50;
public:
    s8 sub_004E77BC();
};

// the s8 at +0x50, read
//! code.bin:0x004E77BC sub_004E77BC
s8 Unk_004E77BC::sub_004E77BC() { return m_50; }
