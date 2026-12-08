#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00364398 {
    u8 unk_0[0x4];
    u32 m_4;
public:
    void sub_00364398(u32 v);
};

// the u32 at +0x4, written
//! code.bin:0x00364398 sub_00364398
void Unk_00364398::sub_00364398(u32 v) { m_4 = v; }
