#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00437910 {
    u8 unk_0[0x9F];
    u8 m_9f;
public:
    u8 sub_00437910();
};

// the u8 at +0x9f, read
//! code.bin:0x00437910 sub_00437910
u8 Unk_00437910::sub_00437910() { return m_9f; }
