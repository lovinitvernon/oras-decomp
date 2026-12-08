#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004C89A4_Part { u32 unk_0; };

class Unk_004C89A4 {
    u8 unk_0[0x2C];
    Unk_004C89A4_Part m_part;
public:
    Unk_004C89A4_Part* sub_004C89A4();
};

// the address of a member at +0x2c
//! code.bin:0x004C89A4 sub_004C89A4
Unk_004C89A4_Part* Unk_004C89A4::sub_004C89A4() { return &m_part; }
