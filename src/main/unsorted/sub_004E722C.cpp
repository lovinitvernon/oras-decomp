#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004E722C_Part { u32 unk_0; };

class Unk_004E722C {
    u8 unk_0[0x60];
    Unk_004E722C_Part m_part;
public:
    Unk_004E722C_Part* sub_004E722C();
};

// the address of a member at +0x60
//! code.bin:0x004E722C sub_004E722C
Unk_004E722C_Part* Unk_004E722C::sub_004E722C() { return &m_part; }
