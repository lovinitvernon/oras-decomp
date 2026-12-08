#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E34E0 {
    u8 unk_0[0x5E];
    s16 m_5e;
public:
    s16 sub_004E34E0();
};

// the s16 at +0x5e, read
//! code.bin:0x004E34E0 sub_004E34E0
s16 Unk_004E34E0::sub_004E34E0() { return m_5e; }
