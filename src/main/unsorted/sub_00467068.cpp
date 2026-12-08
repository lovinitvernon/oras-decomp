#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00467068 {
    u8 unk_0[0xEC];
    u32 m_ec;
public:
    void sub_00467068(u32 v);
};

// the u32 at +0xec, written
//! code.bin:0x00467068 sub_00467068
void Unk_00467068::sub_00467068(u32 v) { m_ec = v; }
