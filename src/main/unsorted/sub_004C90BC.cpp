#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004C90BC {
    u8 unk_0[0x14];
    u32 m_14;
public:
    u32 sub_004C90BC();
};

// the u32 at +0x14, read
//! code.bin:0x004C90BC sub_004C90BC
u32 Unk_004C90BC::sub_004C90BC() { return m_14; }
