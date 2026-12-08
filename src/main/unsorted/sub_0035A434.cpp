#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0035A434 {
    u8 unk_0[0x6E];
    s8 m_6e;
public:
    s8 sub_0035A434();
};

// the s8 at +0x6e, read
//! code.bin:0x0035A434 sub_0035A434
s8 Unk_0035A434::sub_0035A434() { return m_6e; }
