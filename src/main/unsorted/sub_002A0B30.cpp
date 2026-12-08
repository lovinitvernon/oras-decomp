#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_002A0B30 {
    u8 unk_0[0x5C];
    s8 m_5c;
public:
    s8 sub_002A0B30();
};

// the s8 at +0x5c, read
//! code.bin:0x002A0B30 sub_002A0B30
s8 Unk_002A0B30::sub_002A0B30() { return m_5c; }
