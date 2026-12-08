#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00408E8C {
    u8 unk_0[0x30];
    u32 m_30;
public:
    void sub_00408E8C(u32 v);
};

// the u32 at +0x30, written
//! code.bin:0x00408E8C sub_00408E8C
void Unk_00408E8C::sub_00408E8C(u32 v) { m_30 = v; }
