#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E71E0 {
    u8 unk_0[0x5A];
    u8 m_5a;
public:
    u8 sub_004E71E0();
};

// the u8 at +0x5a, read
//! code.bin:0x004E71E0 sub_004E71E0
u8 Unk_004E71E0::sub_004E71E0() { return m_5a; }
