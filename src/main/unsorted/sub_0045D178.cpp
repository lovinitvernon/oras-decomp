#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0045D178 {
    u8 unk_0[0x1EC];
    u32 m_1ec;
public:
    u32 sub_0045D178();
};

// the u32 at +0x1ec, read
//! code.bin:0x0045D178 sub_0045D178
u32 Unk_0045D178::sub_0045D178() { return m_1ec; }
