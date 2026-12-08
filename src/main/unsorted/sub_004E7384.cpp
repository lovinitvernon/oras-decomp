#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004E7384_Part { u32 unk_0; };

class Unk_004E7384 {
    u8 unk_0[0x70];
    Unk_004E7384_Part m_part;
public:
    Unk_004E7384_Part* sub_004E7384();
};

// the address of a member at +0x70
//! code.bin:0x004E7384 sub_004E7384
Unk_004E7384_Part* Unk_004E7384::sub_004E7384() { return &m_part; }
