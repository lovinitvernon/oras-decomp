#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EEB64 {
    u8 unk_0[0x14];
    u32 m_14;
public:
    u32 sub_004EEB64();
};

// the u32 at +0x14, read
//! code.bin:0x004EEB64 sub_004EEB64
u32 Unk_004EEB64::sub_004EEB64() { return m_14; }
