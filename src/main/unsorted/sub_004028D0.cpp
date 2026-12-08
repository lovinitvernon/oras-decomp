#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004028D0 {
    u8 unk_0[0xC9];
    u8 m_c9;
public:
    void sub_004028D0(u8 v);
};

// the u8 at +0xc9, written
//! code.bin:0x004028D0 sub_004028D0
void Unk_004028D0::sub_004028D0(u8 v) { m_c9 = v; }
