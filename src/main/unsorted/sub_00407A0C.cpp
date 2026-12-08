#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00407A0C {
    u8 unk_0[0x60];
    u32 m_60;
public:
    void sub_00407A0C(u32 v);
};

// the u32 at +0x60, written
//! code.bin:0x00407A0C sub_00407A0C
void Unk_00407A0C::sub_00407A0C(u32 v) { m_60 = v; }
