#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E34D0 {
    u8 unk_0[0x4E];
    u16 m_4e;
public:
    u16 sub_004E34D0();
};

// the u16 at +0x4e, read
//! code.bin:0x004E34D0 sub_004E34D0
u16 Unk_004E34D0::sub_004E34D0() { return m_4e; }
