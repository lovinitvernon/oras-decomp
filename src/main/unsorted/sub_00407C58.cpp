#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00407C58 {
    u8 unk_0[0x64];
    u32 m_64;
public:
    void sub_00407C58(u32 v);
};

// the u32 at +0x64, written
//! code.bin:0x00407C58 sub_00407C58
void Unk_00407C58::sub_00407C58(u32 v) { m_64 = v; }
