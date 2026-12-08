#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00333224 {
    u8 unk_0[0xF0];
    u8 m_f0;
public:
    void sub_00333224(u8 v);
};

// the u8 at +0xf0, written
//! code.bin:0x00333224 sub_00333224
void Unk_00333224::sub_00333224(u8 v) { m_f0 = v; }
