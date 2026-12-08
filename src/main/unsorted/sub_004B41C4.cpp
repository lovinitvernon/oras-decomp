#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004B41C4_Part { u32 unk_0; };

class Unk_004B41C4 {
    u8 unk_0[0x8C];
    Unk_004B41C4_Part m_part;
public:
    Unk_004B41C4_Part* sub_004B41C4();
};

// the address of a member at +0x8c
//! code.bin:0x004B41C4 sub_004B41C4
Unk_004B41C4_Part* Unk_004B41C4::sub_004B41C4() { return &m_part; }
