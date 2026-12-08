#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003969A8 {
    u8 unk_0[0x14C];
    u8 m_14c;
public:
    void sub_003969A8(u8 v);
};

// the u8 at +0x14c, written
//! code.bin:0x003969A8 sub_003969A8
void Unk_003969A8::sub_003969A8(u8 v) { m_14c = v; }
