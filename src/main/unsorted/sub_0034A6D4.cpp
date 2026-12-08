#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0034A6D4 {
    u8 unk_0[0x38];
    u32 m_38;
public:
    void sub_0034A6D4(u32 v);
};

// the u32 at +0x38, written
//! code.bin:0x0034A6D4 sub_0034A6D4
void Unk_0034A6D4::sub_0034A6D4(u32 v) { m_38 = v; }
