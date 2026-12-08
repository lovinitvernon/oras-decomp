#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00431010 {
    u8 unk_0[0x18];
    u32 m_18;
public:
    void sub_00431010(u32 v);
};

// the u32 at +0x18, written
//! code.bin:0x00431010 sub_00431010
void Unk_00431010::sub_00431010(u32 v) { m_18 = v; }
