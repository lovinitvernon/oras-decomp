#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004EDC3C_Part { u32 unk_0; };

class Unk_004EDC3C {
    u8 unk_0[0xB4];
    Unk_004EDC3C_Part m_part;
public:
    Unk_004EDC3C_Part* sub_004EDC3C();
};

// the address of a member at +0xb4
//! code.bin:0x004EDC3C sub_004EDC3C
Unk_004EDC3C_Part* Unk_004EDC3C::sub_004EDC3C() { return &m_part; }
