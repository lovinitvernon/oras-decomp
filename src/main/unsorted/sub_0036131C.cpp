#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0036131C {
    u8 unk_0[0x30];
    u32 m_30;
public:
    u32 sub_0036131C();
};

// the u32 at +0x30, read
//! code.bin:0x0036131C sub_0036131C
u32 Unk_0036131C::sub_0036131C() { return m_30; }
