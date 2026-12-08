#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E78D0 {
    u8 unk_0[0x52];
    s8 m_52;
public:
    s8 sub_004E78D0();
};

// the s8 at +0x52, read
//! code.bin:0x004E78D0 sub_004E78D0
s8 Unk_004E78D0::sub_004E78D0() { return m_52; }
