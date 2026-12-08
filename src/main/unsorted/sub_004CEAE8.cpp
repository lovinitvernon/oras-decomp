#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004CEAE8 {
    u8 unk_0[0x30];
    u32 m_30;
public:
    u32 sub_004CEAE8();
};

// the u32 at +0x30, read
//! code.bin:0x004CEAE8 sub_004CEAE8
u32 Unk_004CEAE8::sub_004CEAE8() { return m_30; }
