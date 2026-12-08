#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004DC968 {
    u8 unk_0[0x58];
    u8 m_58;
public:
    u8 sub_004DC968();
};

// the u8 at +0x58, read
//! code.bin:0x004DC968 sub_004DC968
u8 Unk_004DC968::sub_004DC968() { return m_58; }
