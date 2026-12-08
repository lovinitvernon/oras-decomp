#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0033DB80 {
    u8 unk_0[0x6B];
    u8 m_6b;
public:
    void sub_0033DB80(u8 v);
};

// the u8 at +0x6b, written
//! code.bin:0x0033DB80 sub_0033DB80
void Unk_0033DB80::sub_0033DB80(u8 v) { m_6b = v; }
