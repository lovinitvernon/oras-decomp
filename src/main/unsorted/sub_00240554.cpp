#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00240554_Part { u32 unk_0; };

class Unk_00240554 {
    u8 unk_0[0x284];
    Unk_00240554_Part m_part;
public:
    Unk_00240554_Part* sub_00240554();
};

// the address of a member at +0x284
//! code.bin:0x00240554 sub_00240554
Unk_00240554_Part* Unk_00240554::sub_00240554() { return &m_part; }
