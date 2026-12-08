#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_005350C0 {
    u8 unk_0[0x4];
    u32 m_4;
public:
    void sub_005350C0(u32 v);
};

// the u32 at +0x4, written
//! code.bin:0x005350C0 sub_005350C0
void Unk_005350C0::sub_005350C0(u32 v) { m_4 = v; }
