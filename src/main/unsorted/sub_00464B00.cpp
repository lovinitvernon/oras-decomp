#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00464B00_Part { u32 unk_0; };

class Unk_00464B00 {
    u8 unk_0[0x4];
    Unk_00464B00_Part m_part;
public:
    Unk_00464B00_Part* sub_00464B00();
};

// the address of a member at +0x4
//! code.bin:0x00464B00 sub_00464B00
Unk_00464B00_Part* Unk_00464B00::sub_00464B00() { return &m_part; }
