#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004B41D4_Part { u32 unk_0; };

class Unk_004B41D4 {
    u8 unk_0[0xBC];
    Unk_004B41D4_Part m_part;
public:
    Unk_004B41D4_Part* sub_004B41D4();
};

// the address of a member at +0xbc
//! code.bin:0x004B41D4 sub_004B41D4
Unk_004B41D4_Part* Unk_004B41D4::sub_004B41D4() { return &m_part; }
