#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004B63E8_Part { u32 unk_0; };

class Unk_004B63E8 {
    u8 unk_0[0x4C];
    Unk_004B63E8_Part m_part;
public:
    Unk_004B63E8_Part* sub_004B63E8();
};

// the address of a member at +0x4c
//! code.bin:0x004B63E8 sub_004B63E8
Unk_004B63E8_Part* Unk_004B63E8::sub_004B63E8() { return &m_part; }
