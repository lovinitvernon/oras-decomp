#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004E73CC_Part { u32 unk_0; };

class Unk_004E73CC {
    u8 unk_0[0x70];
    Unk_004E73CC_Part m_part;
public:
    Unk_004E73CC_Part* sub_004E73CC();
};

// the address of a member at +0x70
//! code.bin:0x004E73CC sub_004E73CC
Unk_004E73CC_Part* Unk_004E73CC::sub_004E73CC() { return &m_part; }
