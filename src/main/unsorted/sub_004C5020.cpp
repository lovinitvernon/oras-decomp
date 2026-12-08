#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004C5020 {
    u8 unk_0[0xA8];
    s8 m_a8;
public:
    s8 sub_004C5020();
};

// the s8 at +0xa8, read
//! code.bin:0x004C5020 sub_004C5020
s8 Unk_004C5020::sub_004C5020() { return m_a8; }
