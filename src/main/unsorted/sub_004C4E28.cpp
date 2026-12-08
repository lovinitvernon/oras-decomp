#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004C4E28 {
    u8 unk_0[0xC];
    s16 m_c;
public:
    s16 sub_004C4E28();
};

// the s16 at +0xc, read
//! code.bin:0x004C4E28 sub_004C4E28
s16 Unk_004C4E28::sub_004C4E28() { return m_c; }
