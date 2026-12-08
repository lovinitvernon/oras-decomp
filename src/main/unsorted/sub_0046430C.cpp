#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0046430C_Part { u32 unk_0; };

class Unk_0046430C {
    u8 unk_0[0x140];
    Unk_0046430C_Part m_part;
public:
    Unk_0046430C_Part* sub_0046430C();
};

// the address of a member at +0x140
//! code.bin:0x0046430C sub_0046430C
Unk_0046430C_Part* Unk_0046430C::sub_0046430C() { return &m_part; }
