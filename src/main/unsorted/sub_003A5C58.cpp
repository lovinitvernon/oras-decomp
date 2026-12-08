#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003A5C58 {
    u8 unk_0[0x24];
    u32 m_24;
public:
    void sub_003A5C58(u32 v);
};

// the u32 at +0x24, written
//! code.bin:0x003A5C58 sub_003A5C58
void Unk_003A5C58::sub_003A5C58(u32 v) { m_24 = v; }
