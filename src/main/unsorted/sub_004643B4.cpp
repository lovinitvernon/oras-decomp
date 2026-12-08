#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004643B4 {
    u8 unk_0[0x180];
    u32 m_180;
public:
    void sub_004643B4(u32 v);
};

// the u32 at +0x180, written
//! code.bin:0x004643B4 sub_004643B4
void Unk_004643B4::sub_004643B4(u32 v) { m_180 = v; }
