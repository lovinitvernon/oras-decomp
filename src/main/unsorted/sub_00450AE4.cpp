#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00450AE4 {
    u8 unk_0[0x14];
    u32 m_14;
public:
    void sub_00450AE4(u32 v);
};

// the u32 at +0x14, written
//! code.bin:0x00450AE4 sub_00450AE4
void Unk_00450AE4::sub_00450AE4(u32 v) { m_14 = v; }
