#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0035A6F0 {
    u8 unk_0[0xD8];
    u32 m_d8;
public:
    void sub_0035A6F0(u32 v);
};

// the u32 at +0xd8, written
//! code.bin:0x0035A6F0 sub_0035A6F0
void Unk_0035A6F0::sub_0035A6F0(u32 v) { m_d8 = v; }
