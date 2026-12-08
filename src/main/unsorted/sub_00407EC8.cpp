#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00407EC8 {
    u8 unk_0[0x5C];
    u32 m_5c;
public:
    u32 sub_00407EC8();
};

// the u32 at +0x5c, read
//! code.bin:0x00407EC8 sub_00407EC8
u32 Unk_00407EC8::sub_00407EC8() { return m_5c; }
