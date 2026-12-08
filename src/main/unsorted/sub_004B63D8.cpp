#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004B63D8_Part { u32 unk_0; };

class Unk_004B63D8 {
    u8 unk_0[0x3C];
    Unk_004B63D8_Part m_part;
public:
    Unk_004B63D8_Part* sub_004B63D8();
};

// the address of a member at +0x3c
//! code.bin:0x004B63D8 sub_004B63D8
Unk_004B63D8_Part* Unk_004B63D8::sub_004B63D8() { return &m_part; }
