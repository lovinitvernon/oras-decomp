#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00438168 {
    u8 unk_0[0x90];
    u32 m_90;
public:
    u32 sub_00438168();
};

// the u32 at +0x90, read
//! code.bin:0x00438168 sub_00438168
u32 Unk_00438168::sub_00438168() { return m_90; }
