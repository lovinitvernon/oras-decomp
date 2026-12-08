#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00305EC0 {
    u8 unk_0[0x1C];
    u32 m_1c;
public:
    u32 sub_00305EC0();
};

// the u32 at +0x1c, read
//! code.bin:0x00305EC0 sub_00305EC0
u32 Unk_00305EC0::sub_00305EC0() { return m_1c; }
