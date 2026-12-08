#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EEA24 {
    u8 unk_0[0x6C];
    u32 m_6c;
public:
    u32 sub_004EEA24();
};

// the u32 at +0x6c, read
//! code.bin:0x004EEA24 sub_004EEA24
u32 Unk_004EEA24::sub_004EEA24() { return m_6c; }
