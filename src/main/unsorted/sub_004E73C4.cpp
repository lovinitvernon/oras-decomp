#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004E73C4_Part { u32 unk_0; };

class Unk_004E73C4 {
    u8 unk_0[0x70];
    Unk_004E73C4_Part m_part;
public:
    Unk_004E73C4_Part* sub_004E73C4();
};

// the address of a member at +0x70
//! code.bin:0x004E73C4 sub_004E73C4
Unk_004E73C4_Part* Unk_004E73C4::sub_004E73C4() { return &m_part; }
