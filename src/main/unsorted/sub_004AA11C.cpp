#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004AA11C {
    u8 unk_0[0x30];
    u32 m_30;
public:
    u32 sub_004AA11C();
};

// the u32 at +0x30, read
//! code.bin:0x004AA11C sub_004AA11C
u32 Unk_004AA11C::sub_004AA11C() { return m_30; }
