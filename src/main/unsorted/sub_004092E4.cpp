#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004092E4 {
    u8 unk_0[0x165];
    u8 m_165;
public:
    void sub_004092E4(u8 v);
};

// the u8 at +0x165, written
//! code.bin:0x004092E4 sub_004092E4
void Unk_004092E4::sub_004092E4(u8 v) { m_165 = v; }
