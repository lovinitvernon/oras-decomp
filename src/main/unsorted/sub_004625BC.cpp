#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004625BC {
    u8 unk_0[0x443];
    u8 m_443;
public:
    void sub_004625BC(u8 v);
};

// the u8 at +0x443, written
//! code.bin:0x004625BC sub_004625BC
void Unk_004625BC::sub_004625BC(u8 v) { m_443 = v; }
