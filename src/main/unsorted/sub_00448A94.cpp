#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00448A94 {
    u8 unk_0[0x1C];
    u32 m_1c;
public:
    u32 sub_00448A94();
};

// the u32 at +0x1c, read
//! code.bin:0x00448A94 sub_00448A94
u32 Unk_00448A94::sub_00448A94() { return m_1c; }
