#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004246B8 {
    u8 unk_0[0xC];
    u32 m_c;
public:
    u32 sub_004246B8();
};

// the u32 at +0xc, read
//! code.bin:0x004246B8 sub_004246B8
u32 Unk_004246B8::sub_004246B8() { return m_c; }
