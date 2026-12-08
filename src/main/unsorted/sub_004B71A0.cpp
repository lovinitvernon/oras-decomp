#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004B71A0 {
    u8 unk_0[0xC];
    u32 m_c;
public:
    u32 sub_004B71A0();
};

// the u32 at +0xc, read
//! code.bin:0x004B71A0 sub_004B71A0
u32 Unk_004B71A0::sub_004B71A0() { return m_c; }
