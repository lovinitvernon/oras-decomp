#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004906A0 {
    u8 unk_0[0xA0];
    u8 m_a0;
public:
    void sub_004906A0(u8 v);
};

// the u8 at +0xa0, written
//! code.bin:0x004906A0 sub_004906A0
void Unk_004906A0::sub_004906A0(u8 v) { m_a0 = v; }
