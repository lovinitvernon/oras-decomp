#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004E7234_Part { u32 unk_0; };

class Unk_004E7234 {
    u8 unk_0[0x70];
    Unk_004E7234_Part m_part;
public:
    Unk_004E7234_Part* sub_004E7234();
};

// the address of a member at +0x70
//! code.bin:0x004E7234 sub_004E7234
Unk_004E7234_Part* Unk_004E7234::sub_004E7234() { return &m_part; }
