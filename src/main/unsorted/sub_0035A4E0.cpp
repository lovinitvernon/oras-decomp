#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0035A4E0 {
    u8 unk_0[0xD5];
    u8 m_d5;
public:
    void sub_0035A4E0(u8 v);
};

// the u8 at +0xd5, written
//! code.bin:0x0035A4E0 sub_0035A4E0
void Unk_0035A4E0::sub_0035A4E0(u8 v) { m_d5 = v; }
