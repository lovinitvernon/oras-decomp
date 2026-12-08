#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004C4FDC {
    u8 unk_0[0x16];
    s8 m_16;
public:
    s8 sub_004C4FDC();
};

// the s8 at +0x16, read
//! code.bin:0x004C4FDC sub_004C4FDC
s8 Unk_004C4FDC::sub_004C4FDC() { return m_16; }
