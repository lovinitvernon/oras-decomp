#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00466E4C_Part { u32 unk_0; };

class Unk_00466E4C {
    u8 unk_0[0x4];
    Unk_00466E4C_Part m_part;
public:
    Unk_00466E4C_Part* sub_00466E4C();
};

// the address of a member at +0x4
//! code.bin:0x00466E4C sub_00466E4C
Unk_00466E4C_Part* Unk_00466E4C::sub_00466E4C() { return &m_part; }
