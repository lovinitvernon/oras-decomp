#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0033E380 {
    u8 unk_0[0x32];
    u16 m_32;
public:
    void sub_0033E380(u16 v);
};

// the u16 at +0x32, written
//! code.bin:0x0033E380 sub_0033E380
void Unk_0033E380::sub_0033E380(u16 v) { m_32 = v; }
