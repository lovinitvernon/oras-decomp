#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EE7C0 {
    u8 unk_0[0x1C];
    s8 m_1c;
public:
    s8 sub_004EE7C0();
};

// the s8 at +0x1c, read
//! code.bin:0x004EE7C0 sub_004EE7C0
s8 Unk_004EE7C0::sub_004EE7C0() { return m_1c; }
