#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003FE6A4 {
    u8 unk_0[0x9E];
    u16 m_9e;
public:
    u16 sub_003FE6A4();
};

// the u16 at +0x9e, read
//! code.bin:0x003FE6A4 sub_003FE6A4
u16 Unk_003FE6A4::sub_003FE6A4() { return m_9e; }
