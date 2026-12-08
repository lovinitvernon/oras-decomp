#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004CED80 {
    u8 unk_0[0x1E];
    u8 m_1e;
public:
    u8 sub_004CED80();
};

// the u8 at +0x1e, read
//! code.bin:0x004CED80 sub_004CED80
u8 Unk_004CED80::sub_004CED80() { return m_1e; }
