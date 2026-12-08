#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0021C270 {
    u8 unk_0[0xB4];
    u32 m_b4;
public:
    void sub_0021C270(u32 v);
};

// the u32 at +0xb4, written
//! code.bin:0x0021C270 sub_0021C270
void Unk_0021C270::sub_0021C270(u32 v) { m_b4 = v; }
