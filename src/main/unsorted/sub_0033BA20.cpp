#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0033BA20 {
    u8 unk_0[0x14];
    u32 m_14;
public:
    void sub_0033BA20(u32 v);
};

// the u32 at +0x14, written
//! code.bin:0x0033BA20 sub_0033BA20
void Unk_0033BA20::sub_0033BA20(u32 v) { m_14 = v; }
