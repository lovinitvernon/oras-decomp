#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0043C788 {
    u8 unk_0[0xB50];
    u32 m_b50;
public:
    void sub_0043C788(u32 v);
};

// the u32 at +0xb50, written
//! code.bin:0x0043C788 sub_0043C788
void Unk_0043C788::sub_0043C788(u32 v) { m_b50 = v; }
