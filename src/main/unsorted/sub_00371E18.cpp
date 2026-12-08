#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00371E18_Part { u32 unk_0; };

class Unk_00371E18 {
    u8 unk_0[0x170];
    Unk_00371E18_Part m_part;
public:
    Unk_00371E18_Part* sub_00371E18();
};

// the address of a member at +0x170
//! code.bin:0x00371E18 sub_00371E18
Unk_00371E18_Part* Unk_00371E18::sub_00371E18() { return &m_part; }
