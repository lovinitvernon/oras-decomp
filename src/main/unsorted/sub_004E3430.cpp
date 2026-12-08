#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E3430 {
    u8 unk_0[0xC];
    u16 m_c;
public:
    u16 sub_004E3430();
};

// the u16 at +0xc, read
//! code.bin:0x004E3430 sub_004E3430
u16 Unk_004E3430::sub_004E3430() { return m_c; }
