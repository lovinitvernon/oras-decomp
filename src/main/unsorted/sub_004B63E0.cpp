#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004B63E0_Part { u32 unk_0; };

class Unk_004B63E0 {
    u8 unk_0[0x5C];
    Unk_004B63E0_Part m_part;
public:
    Unk_004B63E0_Part* sub_004B63E0();
};

// the address of a member at +0x5c
//! code.bin:0x004B63E0 sub_004B63E0
Unk_004B63E0_Part* Unk_004B63E0::sub_004B63E0() { return &m_part; }
