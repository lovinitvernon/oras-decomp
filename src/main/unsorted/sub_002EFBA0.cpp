#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_002EFBA0 {
    u8 unk_0[0x20];
    u8 m_20;
public:
    void sub_002EFBA0(u8 v);
};

// the u8 at +0x20, written
//! code.bin:0x002EFBA0 sub_002EFBA0
void Unk_002EFBA0::sub_002EFBA0(u8 v) { m_20 = v; }
