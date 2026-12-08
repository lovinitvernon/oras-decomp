#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004E73BC_Part { u32 unk_0; };

class Unk_004E73BC {
    u8 unk_0[0x70];
    Unk_004E73BC_Part m_part;
public:
    Unk_004E73BC_Part* sub_004E73BC();
};

// the address of a member at +0x70
//! code.bin:0x004E73BC sub_004E73BC
Unk_004E73BC_Part* Unk_004E73BC::sub_004E73BC() { return &m_part; }
