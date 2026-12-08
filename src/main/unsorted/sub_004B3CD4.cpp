#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004B3CD4 {
    u8 unk_0[0x20];
    u8 m_20;
public:
    u8 sub_004B3CD4();
};

// the u8 at +0x20, read
//! code.bin:0x004B3CD4 sub_004B3CD4
u8 Unk_004B3CD4::sub_004B3CD4() { return m_20; }
