#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0047BEC8 {
    u8 unk_0[0xBC];
    u32 m_bc;
public:
    void sub_0047BEC8(u32 v);
};

// the u32 at +0xbc, written
//! code.bin:0x0047BEC8 sub_0047BEC8
void Unk_0047BEC8::sub_0047BEC8(u32 v) { m_bc = v; }
