#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00440308 {
    u8 unk_0[0x30];
    u32 m_30;
public:
    void sub_00440308(u32 v);
};

// the u32 at +0x30, written
//! code.bin:0x00440308 sub_00440308
void Unk_00440308::sub_00440308(u32 v) { m_30 = v; }
