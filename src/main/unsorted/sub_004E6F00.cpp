#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E6F00 {
    u8 unk_0[0x2E];
    s8 m_2e;
public:
    s8 sub_004E6F00();
};

// the s8 at +0x2e, read
//! code.bin:0x004E6F00 sub_004E6F00
s8 Unk_004E6F00::sub_004E6F00() { return m_2e; }
