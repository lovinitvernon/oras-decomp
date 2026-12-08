#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003540C4 {
    u8 unk_0[0x6A];
    u8 m_6a;
public:
    void sub_003540C4(u8 v);
};

// the u8 at +0x6a, written
//! code.bin:0x003540C4 sub_003540C4
void Unk_003540C4::sub_003540C4(u8 v) { m_6a = v; }
