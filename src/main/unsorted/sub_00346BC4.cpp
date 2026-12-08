#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00346BC4 {
    u8 unk_0[0x20];
    u32 m_20;
public:
    u32 sub_00346BC4();
};

// the u32 at +0x20, read
//! code.bin:0x00346BC4 sub_00346BC4
u32 Unk_00346BC4::sub_00346BC4() { return m_20; }
