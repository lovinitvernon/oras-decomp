#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_002A0B38 {
    u8 unk_0[0x5C];
    u8 m_5c;
public:
    void sub_002A0B38(u8 v);
};

// the u8 at +0x5c, written
//! code.bin:0x002A0B38 sub_002A0B38
void Unk_002A0B38::sub_002A0B38(u8 v) { m_5c = v; }
