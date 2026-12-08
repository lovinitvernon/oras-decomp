#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004DBFE8 {
    u8 unk_0[0x18];
    u16 m_18;
public:
    u16 sub_004DBFE8();
};

// the u16 at +0x18, read
//! code.bin:0x004DBFE8 sub_004DBFE8
u16 Unk_004DBFE8::sub_004DBFE8() { return m_18; }
