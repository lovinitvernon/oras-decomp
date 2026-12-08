#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0041B730 {
    u8 unk_0[0x2E];
    u8 m_2e;
public:
    void sub_0041B730(u8 v);
};

// the u8 at +0x2e, written
//! code.bin:0x0041B730 sub_0041B730
void Unk_0041B730::sub_0041B730(u8 v) { m_2e = v; }
