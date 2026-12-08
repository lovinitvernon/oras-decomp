#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00333034 {
    u8 unk_0[0x83];
    u8 m_83;
public:
    void sub_00333034(u8 v);
};

// the u8 at +0x83, written
//! code.bin:0x00333034 sub_00333034
void Unk_00333034::sub_00333034(u8 v) { m_83 = v; }
