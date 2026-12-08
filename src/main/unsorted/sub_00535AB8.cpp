#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00535AB8 {
    u8 unk_0[0x4];
    u32 m_4;
public:
    u32 sub_00535AB8();
};

// the u32 at +0x4, read
//! code.bin:0x00535AB8 sub_00535AB8
u32 Unk_00535AB8::sub_00535AB8() { return m_4; }
