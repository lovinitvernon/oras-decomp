#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0045D30C_Part { u32 unk_0; };

class Unk_0045D30C {
    u8 unk_0[0x4];
    Unk_0045D30C_Part m_part;
public:
    Unk_0045D30C_Part* sub_0045D30C();
};

// the address of a member at +0x4
//! code.bin:0x0045D30C sub_0045D30C
Unk_0045D30C_Part* Unk_0045D30C::sub_0045D30C() { return &m_part; }
