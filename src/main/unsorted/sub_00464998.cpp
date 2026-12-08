#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00464998_Part { u32 unk_0; };

class Unk_00464998 {
    u8 unk_0[0x8];
    Unk_00464998_Part m_part;
public:
    Unk_00464998_Part* sub_00464998();
};

// the address of a member at +0x8
//! code.bin:0x00464998 sub_00464998
Unk_00464998_Part* Unk_00464998::sub_00464998() { return &m_part; }
