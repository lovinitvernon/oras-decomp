#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00306FD4 {
    u8 unk_0[0xC];
    u32 m_c;
public:
    u32 sub_00306FD4();
};

// the u32 at +0xc, read
//! code.bin:0x00306FD4 sub_00306FD4
u32 Unk_00306FD4::sub_00306FD4() { return m_c; }
