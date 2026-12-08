#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003DAF30 {
    u8 unk_0[0x288];
    u32 m_288;
public:
    void sub_003DAF30(u32 v);
};

// the u32 at +0x288, written
//! code.bin:0x003DAF30 sub_003DAF30
void Unk_003DAF30::sub_003DAF30(u32 v) { m_288 = v; }
