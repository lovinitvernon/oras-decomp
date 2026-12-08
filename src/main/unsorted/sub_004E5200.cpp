#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004E5200_Part { u32 unk_0; };

class Unk_004E5200 {
    u8 unk_0[0x140];
    Unk_004E5200_Part m_part;
public:
    Unk_004E5200_Part* sub_004E5200();
};

// the address of a member at +0x140
//! code.bin:0x004E5200 sub_004E5200
Unk_004E5200_Part* Unk_004E5200::sub_004E5200() { return &m_part; }
