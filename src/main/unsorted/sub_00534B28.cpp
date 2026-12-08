#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00534B28 {
    u8 unk_0[0x4];
    u32 m_4;
public:
    void sub_00534B28(u32 v);
};

// the u32 at +0x4, written
//! code.bin:0x00534B28 sub_00534B28
void Unk_00534B28::sub_00534B28(u32 v) { m_4 = v; }
