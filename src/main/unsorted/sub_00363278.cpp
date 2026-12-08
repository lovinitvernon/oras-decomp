#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00363278 {
    u8 unk_0[0x34];
    u32 m_34;
public:
    u32 sub_00363278();
};

// the u32 at +0x34, read
//! code.bin:0x00363278 sub_00363278
u32 Unk_00363278::sub_00363278() { return m_34; }
