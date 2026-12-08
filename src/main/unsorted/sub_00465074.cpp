#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00465074 {
    u8 unk_0[0xF];
    u8 m_f;
public:
    void sub_00465074(u8 v);
};

// the u8 at +0xf, written
//! code.bin:0x00465074 sub_00465074
void Unk_00465074::sub_00465074(u8 v) { m_f = v; }
