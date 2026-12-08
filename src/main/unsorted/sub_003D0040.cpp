#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003D0040 {
    u8 unk_0[0x48];
    u8 m_48;
public:
    void sub_003D0040(u8 v);
};

// the u8 at +0x48, written
//! code.bin:0x003D0040 sub_003D0040
void Unk_003D0040::sub_003D0040(u8 v) { m_48 = v; }
