#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0041B650 {
    u8 unk_0[0x24];
    u32 m_24;
public:
    u32 sub_0041B650();
};

// the u32 at +0x24, read
//! code.bin:0x0041B650 sub_0041B650
u32 Unk_0041B650::sub_0041B650() { return m_24; }
