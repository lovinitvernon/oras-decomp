#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00482204 {
    u8 unk_0[0x16C];
    u32 m_16c;
public:
    void sub_00482204(u32 v);
};

// the u32 at +0x16c, written
//! code.bin:0x00482204 sub_00482204
void Unk_00482204::sub_00482204(u32 v) { m_16c = v; }
