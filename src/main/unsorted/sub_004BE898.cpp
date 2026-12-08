#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004BE898 {
    u8 unk_0[0x34];
    u32 m_34;
public:
    u32 sub_004BE898();
};

// the u32 at +0x34, read
//! code.bin:0x004BE898 sub_004BE898
u32 Unk_004BE898::sub_004BE898() { return m_34; }
