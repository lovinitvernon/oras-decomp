#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E7320 {
    u8 unk_0[0x54];
    u32 m_54;
public:
    u32 sub_004E7320();
};

// the u32 at +0x54, read
//! code.bin:0x004E7320 sub_004E7320
u32 Unk_004E7320::sub_004E7320() { return m_54; }
