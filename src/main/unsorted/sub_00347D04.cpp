#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00347D04 {
    u8 unk_0[0x16];
    u8 m_16;
public:
    void sub_00347D04(u8 v);
};

// the u8 at +0x16, written
//! code.bin:0x00347D04 sub_00347D04
void Unk_00347D04::sub_00347D04(u8 v) { m_16 = v; }
