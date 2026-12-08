#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004E6F28_Part { u32 unk_0; };

class Unk_004E6F28 {
    u8 unk_0[0x28];
    Unk_004E6F28_Part m_part;
public:
    Unk_004E6F28_Part* sub_004E6F28();
};

// the address of a member at +0x28
//! code.bin:0x004E6F28 sub_004E6F28
Unk_004E6F28_Part* Unk_004E6F28::sub_004E6F28() { return &m_part; }
