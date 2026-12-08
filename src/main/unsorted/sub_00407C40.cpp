#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00407C40_Part { u32 unk_0; };

class Unk_00407C40 {
    u8 unk_0[0x3C];
    Unk_00407C40_Part m_part;
public:
    Unk_00407C40_Part* sub_00407C40();
};

// the address of a member at +0x3c
//! code.bin:0x00407C40 sub_00407C40
Unk_00407C40_Part* Unk_00407C40::sub_00407C40() { return &m_part; }
