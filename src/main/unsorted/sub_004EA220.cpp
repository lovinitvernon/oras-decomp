#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EA220 {
    u8 unk_0[0x38];
    u32 m_38;
public:
    u32 sub_004EA220();
};

// the u32 at +0x38, read
//! code.bin:0x004EA220 sub_004EA220
u32 Unk_004EA220::sub_004EA220() { return m_38; }
