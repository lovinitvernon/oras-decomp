#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00419CD8 {
    u8 unk_0[0xD9];
    u8 m_d9;
public:
    void sub_00419CD8(u8 v);
};

// the u8 at +0xd9, written
//! code.bin:0x00419CD8 sub_00419CD8
void Unk_00419CD8::sub_00419CD8(u8 v) { m_d9 = v; }
