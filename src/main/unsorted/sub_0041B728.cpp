#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0041B728 {
    u8 unk_0[0x38];
    u32 m_38;
public:
    u32 sub_0041B728();
};

// the u32 at +0x38, read
//! code.bin:0x0041B728 sub_0041B728
u32 Unk_0041B728::sub_0041B728() { return m_38; }
