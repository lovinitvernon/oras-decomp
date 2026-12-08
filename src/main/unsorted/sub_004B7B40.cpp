#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004B7B40 {
    u8 unk_0[0x64];
    u32 m_64;
public:
    u32 sub_004B7B40();
};

// the u32 at +0x64, read
//! code.bin:0x004B7B40 sub_004B7B40
u32 Unk_004B7B40::sub_004B7B40() { return m_64; }
