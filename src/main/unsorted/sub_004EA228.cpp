#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EA228 {
    u8 unk_0[0x10];
    u32 m_10;
public:
    u32 sub_004EA228();
};

// the u32 at +0x10, read
//! code.bin:0x004EA228 sub_004EA228
u32 Unk_004EA228::sub_004EA228() { return m_10; }
