#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_002AE16C {
    u8 unk_0[0x88];
    u32 m_88;
public:
    void sub_002AE16C(u32 v);
};

// the u32 at +0x88, written
//! code.bin:0x002AE16C sub_002AE16C
void Unk_002AE16C::sub_002AE16C(u32 v) { m_88 = v; }
