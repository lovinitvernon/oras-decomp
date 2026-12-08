#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00531D50 {
    u8 unk_0[0x4];
    u32 m_4;
public:
    u32 sub_00531D50();
};

// the u32 at +0x4, read
//! code.bin:0x00531D50 sub_00531D50
u32 Unk_00531D50::sub_00531D50() { return m_4; }
