#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_002A3CB0 {
    u8 unk_0[0x40];
    u8 m_40;
public:
    void sub_002A3CB0(u8 v);
};

// the u8 at +0x40, written
//! code.bin:0x002A3CB0 sub_002A3CB0
void Unk_002A3CB0::sub_002A3CB0(u8 v) { m_40 = v; }
