#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003D0038 {
    u8 unk_0[0x1D];
    u8 m_1d;
public:
    void sub_003D0038(u8 v);
};

// the u8 at +0x1d, written
//! code.bin:0x003D0038 sub_003D0038
void Unk_003D0038::sub_003D0038(u8 v) { m_1d = v; }
