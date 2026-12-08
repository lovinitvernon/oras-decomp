#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004AB154 {
    u8 unk_0[0x4];
    u32 m_4;
public:
    u32 sub_004AB154();
};

// the u32 at +0x4, read
//! code.bin:0x004AB154 sub_004AB154
u32 Unk_004AB154::sub_004AB154() { return m_4; }
