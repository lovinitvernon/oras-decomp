#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E9ED0 {
    u8 unk_0[0x443];
    u8 m_443;
public:
    u8 sub_004E9ED0();
};

// the u8 at +0x443, read
//! code.bin:0x004E9ED0 sub_004E9ED0
u8 Unk_004E9ED0::sub_004E9ED0() { return m_443; }
