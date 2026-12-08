#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EEAE0 {
    u8 unk_0[0x9EC];
    u32 m_9ec;
public:
    u32 sub_004EEAE0();
};

// the u32 at +0x9ec, read
//! code.bin:0x004EEAE0 sub_004EEAE0
u32 Unk_004EEAE0::sub_004EEAE0() { return m_9ec; }
