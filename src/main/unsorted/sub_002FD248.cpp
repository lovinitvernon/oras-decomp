#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_002FD248_Part { u32 unk_0; };

class Unk_002FD248 {
    u8 unk_0[0x5C];
    Unk_002FD248_Part m_part;
public:
    Unk_002FD248_Part* sub_002FD248();
};

// the address of a member at +0x5c
//! code.bin:0x002FD248 sub_002FD248
Unk_002FD248_Part* Unk_002FD248::sub_002FD248() { return &m_part; }
