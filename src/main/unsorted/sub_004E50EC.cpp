#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E50EC {
    u8 unk_0[0x60];
    u32 m_60;
public:
    u32 sub_004E50EC();
};

// the u32 at +0x60, read
//! code.bin:0x004E50EC sub_004E50EC
u32 Unk_004E50EC::sub_004E50EC() { return m_60; }
