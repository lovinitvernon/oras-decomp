#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_002FD258_Part { u32 unk_0; };

class Unk_002FD258 {
    u8 unk_0[0x1C];
    Unk_002FD258_Part m_part;
public:
    Unk_002FD258_Part* sub_002FD258();
};

// the address of a member at +0x1c
//! code.bin:0x002FD258 sub_002FD258
Unk_002FD258_Part* Unk_002FD258::sub_002FD258() { return &m_part; }
