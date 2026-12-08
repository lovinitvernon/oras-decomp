#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00533080 {
    u8 unk_0[0x4];
    u32 m_4;
public:
    u32 sub_00533080();
};

// the u32 at +0x4, read
//! code.bin:0x00533080 sub_00533080
u32 Unk_00533080::sub_00533080() { return m_4; }
