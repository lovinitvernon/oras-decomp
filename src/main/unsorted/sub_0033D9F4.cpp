#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0033D9F4 {
    u8 unk_0[0x40];
    u32 m_40;
public:
    u32 sub_0033D9F4();
};

// the u32 at +0x40, read
//! code.bin:0x0033D9F4 sub_0033D9F4
u32 Unk_0033D9F4::sub_0033D9F4() { return m_40; }
