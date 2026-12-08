#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004D42E8 {
    u8 unk_0[0x18];
    u32 m_18;
public:
    u32 sub_004D42E8();
};

// the u32 at +0x18, read
//! code.bin:0x004D42E8 sub_004D42E8
u32 Unk_004D42E8::sub_004D42E8() { return m_18; }
