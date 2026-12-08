#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004C4E10 {
    u8 unk_0[0x68];
    s8 m_68;
public:
    s8 sub_004C4E10();
};

// the s8 at +0x68, read
//! code.bin:0x004C4E10 sub_004C4E10
s8 Unk_004C4E10::sub_004C4E10() { return m_68; }
