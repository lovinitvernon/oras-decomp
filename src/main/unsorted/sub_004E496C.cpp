#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004E496C_Part { u32 unk_0; };

class Unk_004E496C {
    u8 unk_0[0x4];
    Unk_004E496C_Part m_part;
public:
    Unk_004E496C_Part* sub_004E496C();
};

// the address of a member at +0x4
//! code.bin:0x004E496C sub_004E496C
Unk_004E496C_Part* Unk_004E496C::sub_004E496C() { return &m_part; }
