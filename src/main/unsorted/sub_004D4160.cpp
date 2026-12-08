#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004D4160 {
    u8 unk_0[0x7C];
    u32 m_7c;
public:
    u32 sub_004D4160();
};

// the u32 at +0x7c, read
//! code.bin:0x004D4160 sub_004D4160
u32 Unk_004D4160::sub_004D4160() { return m_7c; }
