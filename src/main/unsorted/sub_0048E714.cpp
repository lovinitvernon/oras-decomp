#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0048E714 {
    u8 unk_0[0x28];
    u32 m_28;
public:
    void sub_0048E714(u32 v);
};

// the u32 at +0x28, written
//! code.bin:0x0048E714 sub_0048E714
void Unk_0048E714::sub_0048E714(u32 v) { m_28 = v; }
