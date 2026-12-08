#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00327BA8 {
    u8 unk_0[0x34];
    u32 m_34;
public:
    u32 sub_00327BA8();
};

// the u32 at +0x34, read
//! code.bin:0x00327BA8 sub_00327BA8
u32 Unk_00327BA8::sub_00327BA8() { return m_34; }
