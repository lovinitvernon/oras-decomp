#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00466FC0_Part { u32 unk_0; };

class Unk_00466FC0 {
    u8 unk_0[0x4];
    Unk_00466FC0_Part m_part;
public:
    Unk_00466FC0_Part* sub_00466FC0();
};

// the address of a member at +0x4
//! code.bin:0x00466FC0 sub_00466FC0
Unk_00466FC0_Part* Unk_00466FC0::sub_00466FC0() { return &m_part; }
