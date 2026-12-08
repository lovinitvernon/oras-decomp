#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003B62C8 {
    u8 unk_0[0x19];
    u8 m_19;
public:
    void sub_003B62C8(u8 v);
};

// the u8 at +0x19, written
//! code.bin:0x003B62C8 sub_003B62C8
void Unk_003B62C8::sub_003B62C8(u8 v) { m_19 = v; }
