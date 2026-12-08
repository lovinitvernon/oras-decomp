#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0033D7BC {
    u8 unk_0[0x68];
    u8 m_68;
public:
    void sub_0033D7BC(u8 v);
};

// the u8 at +0x68, written
//! code.bin:0x0033D7BC sub_0033D7BC
void Unk_0033D7BC::sub_0033D7BC(u8 v) { m_68 = v; }
