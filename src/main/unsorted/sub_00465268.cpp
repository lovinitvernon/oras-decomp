#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00465268 {
    u8 unk_0[0xD];
    u8 m_d;
public:
    void sub_00465268(u8 v);
};

// the u8 at +0xd, written
//! code.bin:0x00465268 sub_00465268
void Unk_00465268::sub_00465268(u8 v) { m_d = v; }
