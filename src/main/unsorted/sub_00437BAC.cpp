#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00437BAC {
    u8 unk_0[0x68];
    u32 m_68;
public:
    u32 sub_00437BAC();
};

// the u32 at +0x68, read
//! code.bin:0x00437BAC sub_00437BAC
u32 Unk_00437BAC::sub_00437BAC() { return m_68; }
