#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00358B24 {
    u8 unk_0[0xDD];
    u8 m_dd;
public:
    void sub_00358B24(u8 v);
};

// the u8 at +0xdd, written
//! code.bin:0x00358B24 sub_00358B24
void Unk_00358B24::sub_00358B24(u8 v) { m_dd = v; }
