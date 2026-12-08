#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00462C74_Part { u32 unk_0; };

class Unk_00462C74 {
    u8 unk_0[0x8];
    Unk_00462C74_Part m_part;
public:
    Unk_00462C74_Part* sub_00462C74();
};

// the address of a member at +0x8
//! code.bin:0x00462C74 sub_00462C74
Unk_00462C74_Part* Unk_00462C74::sub_00462C74() { return &m_part; }
