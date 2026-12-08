#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EEB38 {
    u8 unk_0[0x6C];
    u32 m_6c;
public:
    u32 sub_004EEB38();
};

// the u32 at +0x6c, read
//! code.bin:0x004EEB38 sub_004EEB38
u32 Unk_004EEB38::sub_004EEB38() { return m_6c; }
