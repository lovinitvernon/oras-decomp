#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E76E0 {
    u8 unk_0[0x28];
    u32 m_28;
public:
    u32 sub_004E76E0();
};

// the u32 at +0x28, read
//! code.bin:0x004E76E0 sub_004E76E0
u32 Unk_004E76E0::sub_004E76E0() { return m_28; }
