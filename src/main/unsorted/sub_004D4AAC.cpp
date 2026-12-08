#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004D4AAC {
    u8 unk_0[0x53];
    u8 m_53;
public:
    u8 sub_004D4AAC();
};

// the u8 at +0x53, read
//! code.bin:0x004D4AAC sub_004D4AAC
u8 Unk_004D4AAC::sub_004D4AAC() { return m_53; }
