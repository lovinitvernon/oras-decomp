#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004CAC44 {
    u8 unk_0[0x81];
    u8 m_81;
public:
    u8 sub_004CAC44();
};

// the u8 at +0x81, read
//! code.bin:0x004CAC44 sub_004CAC44
u8 Unk_004CAC44::sub_004CAC44() { return m_81; }
