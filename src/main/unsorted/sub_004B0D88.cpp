#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004B0D88 {
    u8 unk_0[0x11];
    s8 m_11;
public:
    s8 sub_004B0D88();
};

// the s8 at +0x11, read
//! code.bin:0x004B0D88 sub_004B0D88
s8 Unk_004B0D88::sub_004B0D88() { return m_11; }
