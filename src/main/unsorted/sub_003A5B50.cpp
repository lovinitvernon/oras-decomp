#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003A5B50 {
    u8 unk_0[0x20];
    u32 m_20;
public:
    void sub_003A5B50(u32 v);
};

// the u32 at +0x20, written
//! code.bin:0x003A5B50 sub_003A5B50
void Unk_003A5B50::sub_003A5B50(u32 v) { m_20 = v; }
