#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003577F4 {
    u8 unk_0[0x1C];
    u32 m_1c;
public:
    void sub_003577F4(u32 v);
};

// the u32 at +0x1c, written
//! code.bin:0x003577F4 sub_003577F4
void Unk_003577F4::sub_003577F4(u32 v) { m_1c = v; }
