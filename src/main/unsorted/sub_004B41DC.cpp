#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004B41DC_Part { u32 unk_0; };

class Unk_004B41DC {
    u8 unk_0[0x30];
    Unk_004B41DC_Part m_part;
public:
    Unk_004B41DC_Part* sub_004B41DC();
};

// the address of a member at +0x30
//! code.bin:0x004B41DC sub_004B41DC
Unk_004B41DC_Part* Unk_004B41DC::sub_004B41DC() { return &m_part; }
