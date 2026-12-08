#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0030A77C {
    u8 unk_0[0x1C];
    u32 m_1c;
public:
    u32 sub_0030A77C();
};

// the u32 at +0x1c, read
//! code.bin:0x0030A77C sub_0030A77C
u32 Unk_0030A77C::sub_0030A77C() { return m_1c; }
