#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003BC1EC {
    u8 unk_0[0x70];
    u8 m_70;
public:
    void sub_003BC1EC(u8 v);
};

// the u8 at +0x70, written
//! code.bin:0x003BC1EC sub_003BC1EC
void Unk_003BC1EC::sub_003BC1EC(u8 v) { m_70 = v; }
