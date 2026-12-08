#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_002FD240_Part { u32 unk_0; };

class Unk_002FD240 {
    u8 unk_0[0x3C];
    Unk_002FD240_Part m_part;
public:
    Unk_002FD240_Part* sub_002FD240();
};

// the address of a member at +0x3c
//! code.bin:0x002FD240 sub_002FD240
Unk_002FD240_Part* Unk_002FD240::sub_002FD240() { return &m_part; }
