#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004CB9DC {
    u8 unk_0[0x20];
    u32 m_20;
public:
    u32 sub_004CB9DC();
};

// the u32 at +0x20, read
//! code.bin:0x004CB9DC sub_004CB9DC
u32 Unk_004CB9DC::sub_004CB9DC() { return m_20; }
