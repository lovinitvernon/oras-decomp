#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00463A84_Part { u32 unk_0; };

class Unk_00463A84 {
    u8 unk_0[0x4];
    Unk_00463A84_Part m_part;
public:
    Unk_00463A84_Part* sub_00463A84();
};

// the address of a member at +0x4
//! code.bin:0x00463A84 sub_00463A84
Unk_00463A84_Part* Unk_00463A84::sub_00463A84() { return &m_part; }
