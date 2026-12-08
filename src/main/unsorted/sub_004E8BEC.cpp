#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E8BEC {
    u8 unk_0[0x447];
    u8 m_447;
public:
    u8 sub_004E8BEC();
};

// the u8 at +0x447, read
//! code.bin:0x004E8BEC sub_004E8BEC
u8 Unk_004E8BEC::sub_004E8BEC() { return m_447; }
