#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00438298_Part { u32 unk_0; };

class Unk_00438298 {
    u8 unk_0[0x58];
    Unk_00438298_Part m_part;
public:
    Unk_00438298_Part* sub_00438298();
};

// the address of a member at +0x58
//! code.bin:0x00438298 sub_00438298
Unk_00438298_Part* Unk_00438298::sub_00438298() { return &m_part; }
