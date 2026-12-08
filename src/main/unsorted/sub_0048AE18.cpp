#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0048AE18 {
    u8 unk_0[0xD9];
    u8 m_d9;
public:
    void sub_0048AE18(u8 v);
};

// the u8 at +0xd9, written
//! code.bin:0x0048AE18 sub_0048AE18
void Unk_0048AE18::sub_0048AE18(u8 v) { m_d9 = v; }
