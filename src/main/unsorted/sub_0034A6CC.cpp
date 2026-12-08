#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0034A6CC {
    u8 unk_0[0x19];
    s8 m_19;
public:
    s8 sub_0034A6CC();
};

// the s8 at +0x19, read
//! code.bin:0x0034A6CC sub_0034A6CC
s8 Unk_0034A6CC::sub_0034A6CC() { return m_19; }
