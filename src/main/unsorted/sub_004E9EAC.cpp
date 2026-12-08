#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E9EAC {
    u8 unk_0[0x442];
    u8 m_442;
public:
    u8 sub_004E9EAC();
};

// the u8 at +0x442, read
//! code.bin:0x004E9EAC sub_004E9EAC
u8 Unk_004E9EAC::sub_004E9EAC() { return m_442; }
