#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0041B5F8 {
    u8 unk_0[0xC];
    u32 m_c;
public:
    u32 sub_0041B5F8();
};

// the u32 at +0xc, read
//! code.bin:0x0041B5F8 sub_0041B5F8
u32 Unk_0041B5F8::sub_0041B5F8() { return m_c; }
