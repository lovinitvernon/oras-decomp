#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_005346A0 {
    u8 unk_0[0x4];
    u32 m_4;
public:
    u32 sub_005346A0();
};

// the u32 at +0x4, read
//! code.bin:0x005346A0 sub_005346A0
u32 Unk_005346A0::sub_005346A0() { return m_4; }
