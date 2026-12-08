#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EA990 {
    u8 unk_0[0x32];
    u16 m_32;
public:
    u16 sub_004EA990();
};

// the u16 at +0x32, read
//! code.bin:0x004EA990 sub_004EA990
u16 Unk_004EA990::sub_004EA990() { return m_32; }
