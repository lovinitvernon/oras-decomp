#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00407E90 {
    u8 unk_0[0x57];
    u8 m_57;
public:
    u8 sub_00407E90();
};

// the u8 at +0x57, read
//! code.bin:0x00407E90 sub_00407E90
u8 Unk_00407E90::sub_00407E90() { return m_57; }
