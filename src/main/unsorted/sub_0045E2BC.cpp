#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0045E2BC {
    u8 unk_0[0x447];
    u8 m_447;
public:
    void sub_0045E2BC(u8 v);
};

// the u8 at +0x447, written
//! code.bin:0x0045E2BC sub_0045E2BC
void Unk_0045E2BC::sub_0045E2BC(u8 v) { m_447 = v; }
