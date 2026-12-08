#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_002FD260_Part { u32 unk_0; };

class Unk_002FD260 {
    u8 unk_0[0x2C];
    Unk_002FD260_Part m_part;
public:
    Unk_002FD260_Part* sub_002FD260();
};

// the address of a member at +0x2c
//! code.bin:0x002FD260 sub_002FD260
Unk_002FD260_Part* Unk_002FD260::sub_002FD260() { return &m_part; }
