#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004C4F08 {
    u8 unk_0[0x14];
    s8 m_14;
public:
    s8 sub_004C4F08();
};

// the s8 at +0x14, read
//! code.bin:0x004C4F08 sub_004C4F08
s8 Unk_004C4F08::sub_004C4F08() { return m_14; }
