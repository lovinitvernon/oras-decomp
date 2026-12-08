#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003FCE20 {
    u8 unk_0[0xA1];
    u8 m_a1;
public:
    void sub_003FCE20(u8 v);
};

// the u8 at +0xa1, written
//! code.bin:0x003FCE20 sub_003FCE20
void Unk_003FCE20::sub_003FCE20(u8 v) { m_a1 = v; }
