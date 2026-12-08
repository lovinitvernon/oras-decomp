#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00438310_Part { u32 unk_0; };

class Unk_00438310 {
    u8 unk_0[0xA8];
    Unk_00438310_Part m_part;
public:
    Unk_00438310_Part* sub_00438310();
};

// the address of a member at +0xa8
//! code.bin:0x00438310 sub_00438310
Unk_00438310_Part* Unk_00438310::sub_00438310() { return &m_part; }
