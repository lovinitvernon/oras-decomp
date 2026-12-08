#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004E7428_Part { u32 unk_0; };

class Unk_004E7428 {
    u8 unk_0[0x70];
    Unk_004E7428_Part m_part;
public:
    Unk_004E7428_Part* sub_004E7428();
};

// the address of a member at +0x70
//! code.bin:0x004E7428 sub_004E7428
Unk_004E7428_Part* Unk_004E7428::sub_004E7428() { return &m_part; }
