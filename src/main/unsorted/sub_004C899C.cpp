#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004C899C_Part { u32 unk_0; };

class Unk_004C899C {
    u8 unk_0[0x8];
    Unk_004C899C_Part m_part;
public:
    Unk_004C899C_Part* sub_004C899C();
};

// the address of a member at +0x8
//! code.bin:0x004C899C sub_004C899C
Unk_004C899C_Part* Unk_004C899C::sub_004C899C() { return &m_part; }
