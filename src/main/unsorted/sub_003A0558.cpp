#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003A0558 {
    u8 unk_0[0x7];
    u8 m_7;
public:
    void sub_003A0558(u8 v);
};

// the u8 at +0x7, written
//! code.bin:0x003A0558 sub_003A0558
void Unk_003A0558::sub_003A0558(u8 v) { m_7 = v; }
