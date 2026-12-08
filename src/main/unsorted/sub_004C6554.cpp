#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004C6554 {
    u8 unk_0[0xCC];
    u32 m_cc;
public:
    u32 sub_004C6554();
};

// the u32 at +0xcc, read
//! code.bin:0x004C6554 sub_004C6554
u32 Unk_004C6554::sub_004C6554() { return m_cc; }
