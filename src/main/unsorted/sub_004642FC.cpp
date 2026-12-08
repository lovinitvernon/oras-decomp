#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004642FC {
    u8 unk_0[0x12C];
    u8 m_12c;
public:
    void sub_004642FC(u8 v);
};

// the u8 at +0x12c, written
//! code.bin:0x004642FC sub_004642FC
void Unk_004642FC::sub_004642FC(u8 v) { m_12c = v; }
