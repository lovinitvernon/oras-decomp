#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_002FD250_Part { u32 unk_0; };

class Unk_002FD250 {
    u8 unk_0[0x4C];
    Unk_002FD250_Part m_part;
public:
    Unk_002FD250_Part* sub_002FD250();
};

// the address of a member at +0x4c
//! code.bin:0x002FD250 sub_002FD250
Unk_002FD250_Part* Unk_002FD250::sub_002FD250() { return &m_part; }
