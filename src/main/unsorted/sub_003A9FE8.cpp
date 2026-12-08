#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003A9FE8 {
    u8 unk_0[0xC];
    u32 m_c;
public:
    void sub_003A9FE8(u32 v);
};

// the u32 at +0xc, written
//! code.bin:0x003A9FE8 sub_003A9FE8
void Unk_003A9FE8::sub_003A9FE8(u32 v) { m_c = v; }
