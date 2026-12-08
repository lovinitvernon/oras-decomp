#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00464304 {
    u8 unk_0[0x12D];
    u8 m_12d;
public:
    u8 sub_00464304();
};

// the u8 at +0x12d, read
//! code.bin:0x00464304 sub_00464304
u8 Unk_00464304::sub_00464304() { return m_12d; }
