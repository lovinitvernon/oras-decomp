#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004BEDF4 {
    u8 unk_0[0x1C];
    u32 m_1c;
public:
    u32 sub_004BEDF4();
};

// the u32 at +0x1c, read
//! code.bin:0x004BEDF4 sub_004BEDF4
u32 Unk_004BEDF4::sub_004BEDF4() { return m_1c; }
