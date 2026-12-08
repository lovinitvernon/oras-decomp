#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004AC684 {
    u8 unk_0[0x24];
    u32 m_24;
public:
    u32 sub_004AC684();
};

// the u32 at +0x24, read
//! code.bin:0x004AC684 sub_004AC684
u32 Unk_004AC684::sub_004AC684() { return m_24; }
