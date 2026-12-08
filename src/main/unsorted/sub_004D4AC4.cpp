#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004D4AC4_Part { u32 unk_0; };

class Unk_004D4AC4 {
    u8 unk_0[0x10];
    Unk_004D4AC4_Part m_part;
public:
    Unk_004D4AC4_Part* sub_004D4AC4();
};

// the address of a member at +0x10
//! code.bin:0x004D4AC4 sub_004D4AC4
Unk_004D4AC4_Part* Unk_004D4AC4::sub_004D4AC4() { return &m_part; }
