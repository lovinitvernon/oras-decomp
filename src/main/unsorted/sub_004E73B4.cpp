#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004E73B4_Part { u32 unk_0; };

class Unk_004E73B4 {
    u8 unk_0[0x8];
    Unk_004E73B4_Part m_part;
public:
    Unk_004E73B4_Part* sub_004E73B4();
};

// the address of a member at +0x8
//! code.bin:0x004E73B4 sub_004E73B4
Unk_004E73B4_Part* Unk_004E73B4::sub_004E73B4() { return &m_part; }
