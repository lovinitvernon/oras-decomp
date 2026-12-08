#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004C4E40 {
    u8 unk_0[0xE];
    s16 m_e;
public:
    s16 sub_004C4E40();
};

// the s16 at +0xe, read
//! code.bin:0x004C4E40 sub_004C4E40
s16 Unk_004C4E40::sub_004C4E40() { return m_e; }
