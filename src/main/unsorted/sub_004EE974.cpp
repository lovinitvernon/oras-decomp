#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004EE974_Part { u32 unk_0; };

class Unk_004EE974 {
    u8 unk_0[0x128];
    Unk_004EE974_Part m_part;
public:
    Unk_004EE974_Part* sub_004EE974();
};

// the address of a member at +0x128
//! code.bin:0x004EE974 sub_004EE974
Unk_004EE974_Part* Unk_004EE974::sub_004EE974() { return &m_part; }
