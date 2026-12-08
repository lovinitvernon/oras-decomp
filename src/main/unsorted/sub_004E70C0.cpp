#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E70C0 {
    u8 unk_0[0x68];
    u32 m_68;
public:
    u32 sub_004E70C0();
};

// the u32 at +0x68, read
//! code.bin:0x004E70C0 sub_004E70C0
u32 Unk_004E70C0::sub_004E70C0() { return m_68; }
