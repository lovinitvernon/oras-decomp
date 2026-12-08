#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004ABF38 {
    u8 unk_0[0xD0];
    u32 m_d0;
public:
    u32 sub_004ABF38();
};

// the u32 at +0xd0, read
//! code.bin:0x004ABF38 sub_004ABF38
u32 Unk_004ABF38::sub_004ABF38() { return m_d0; }
