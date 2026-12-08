#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E77B4 {
    u8 unk_0[0x48];
    u32 m_48;
public:
    u32 sub_004E77B4();
};

// the u32 at +0x48, read
//! code.bin:0x004E77B4 sub_004E77B4
u32 Unk_004E77B4::sub_004E77B4() { return m_48; }
