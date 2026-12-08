#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0024054C_Part { u32 unk_0; };

class Unk_0024054C {
    u8 unk_0[0x294];
    Unk_0024054C_Part m_part;
public:
    Unk_0024054C_Part* sub_0024054C();
};

// the address of a member at +0x294
//! code.bin:0x0024054C sub_0024054C
Unk_0024054C_Part* Unk_0024054C::sub_0024054C() { return &m_part; }
