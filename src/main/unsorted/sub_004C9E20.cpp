#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004C9E20 {
    u8 unk_0[0x1E];
    u8 m_1e;
public:
    u8 sub_004C9E20();
};

// the u8 at +0x1e, read
//! code.bin:0x004C9E20 sub_004C9E20
u8 Unk_004C9E20::sub_004C9E20() { return m_1e; }
