#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004E738C_Part { u32 unk_0; };

class Unk_004E738C {
    u8 unk_0[0x70];
    Unk_004E738C_Part m_part;
public:
    Unk_004E738C_Part* sub_004E738C();
};

// the address of a member at +0x70
//! code.bin:0x004E738C sub_004E738C
Unk_004E738C_Part* Unk_004E738C::sub_004E738C() { return &m_part; }
