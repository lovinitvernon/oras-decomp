#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EE9CC {
    u8 unk_0[0x940];
    u32 m_940;
public:
    u32 sub_004EE9CC();
};

// the u32 at +0x940, read
//! code.bin:0x004EE9CC sub_004EE9CC
u32 Unk_004EE9CC::sub_004EE9CC() { return m_940; }
