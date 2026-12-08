#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0033BE78 {
    u8 unk_0[0x31];
    u8 m_31;
public:
    void sub_0033BE78(u8 v);
};

// the u8 at +0x31, written
//! code.bin:0x0033BE78 sub_0033BE78
void Unk_0033BE78::sub_0033BE78(u8 v) { m_31 = v; }
