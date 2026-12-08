#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0035B3C8 {
    u8 unk_0[0xD4];
    u8 m_d4;
public:
    void sub_0035B3C8(u8 v);
};

// the u8 at +0xd4, written
//! code.bin:0x0035B3C8 sub_0035B3C8
void Unk_0035B3C8::sub_0035B3C8(u8 v) { m_d4 = v; }
