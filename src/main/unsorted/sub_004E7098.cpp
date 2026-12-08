#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E7098 {
    u8 unk_0[0x98];
    u32 m_98;
public:
    u32 sub_004E7098();
};

// the u32 at +0x98, read
//! code.bin:0x004E7098 sub_004E7098
u32 Unk_004E7098::sub_004E7098() { return m_98; }
