#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004CB1E4 {
    u8 unk_0[0x84];
    u32 m_84;
public:
    u32 sub_004CB1E4();
};

// the u32 at +0x84, read
//! code.bin:0x004CB1E4 sub_004CB1E4
u32 Unk_004CB1E4::sub_004CB1E4() { return m_84; }
