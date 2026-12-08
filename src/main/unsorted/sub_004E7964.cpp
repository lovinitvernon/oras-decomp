#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E7964 {
    u8 unk_0[0x1C8];
    u32 m_1c8;
public:
    u32 sub_004E7964();
};

// the u32 at +0x1c8, read
//! code.bin:0x004E7964 sub_004E7964
u32 Unk_004E7964::sub_004E7964() { return m_1c8; }
