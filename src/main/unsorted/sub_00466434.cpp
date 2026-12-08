#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00466434_Part { u32 unk_0; };

class Unk_00466434 {
    u8 unk_0[0x4];
    Unk_00466434_Part m_part;
public:
    Unk_00466434_Part* sub_00466434();
};

// the address of a member at +0x4
//! code.bin:0x00466434 sub_00466434
Unk_00466434_Part* Unk_00466434::sub_00466434() { return &m_part; }
