#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004B85AC {
    u8 unk_0[0x1C];
    u32 m_1c;
public:
    u32 sub_004B85AC();
};

// the u32 at +0x1c, read
//! code.bin:0x004B85AC sub_004B85AC
u32 Unk_004B85AC::sub_004B85AC() { return m_1c; }
