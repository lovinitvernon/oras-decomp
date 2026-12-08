#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E89DC {
    u8 unk_0[0x5C7];
    u8 m_5c7;
public:
    u8 sub_004E89DC();
};

// the u8 at +0x5c7, read
//! code.bin:0x004E89DC sub_004E89DC
u8 Unk_004E89DC::sub_004E89DC() { return m_5c7; }
