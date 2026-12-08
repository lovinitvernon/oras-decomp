#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0045D204 {
    u8 unk_0[0x1F0];
    u32 m_1f0;
public:
    u32 sub_0045D204();
};

// the u32 at +0x1f0, read
//! code.bin:0x0045D204 sub_0045D204
u32 Unk_0045D204::sub_0045D204() { return m_1f0; }
