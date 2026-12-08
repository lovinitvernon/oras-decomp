#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E794C {
    u8 unk_0[0x1CC];
    u32 m_1cc;
public:
    u32 sub_004E794C();
};

// the u32 at +0x1cc, read
//! code.bin:0x004E794C sub_004E794C
u32 Unk_004E794C::sub_004E794C() { return m_1cc; }
