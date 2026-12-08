#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0047F564 {
    u8 unk_0[0x1C];
    u32 m_1c;
public:
    void sub_0047F564(u32 v);
};

// the u32 at +0x1c, written
//! code.bin:0x0047F564 sub_0047F564
void Unk_0047F564::sub_0047F564(u32 v) { m_1c = v; }
