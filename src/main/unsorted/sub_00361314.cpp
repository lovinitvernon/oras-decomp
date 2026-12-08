#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00361314 {
    u8 unk_0[0x28];
    u32 m_28;
public:
    u32 sub_00361314();
};

// the u32 at +0x28, read
//! code.bin:0x00361314 sub_00361314
u32 Unk_00361314::sub_00361314() { return m_28; }
