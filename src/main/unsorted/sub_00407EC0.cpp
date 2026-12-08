#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00407EC0 {
    u8 unk_0[0x59];
    u8 m_59;
public:
    void sub_00407EC0(u8 v);
};

// the u8 at +0x59, written
//! code.bin:0x00407EC0 sub_00407EC0
void Unk_00407EC0::sub_00407EC0(u8 v) { m_59 = v; }
