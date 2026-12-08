#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004B4220_Part { u32 unk_0; };

class Unk_004B4220 {
    u8 unk_0[0x2C];
    Unk_004B4220_Part m_part;
public:
    Unk_004B4220_Part* sub_004B4220();
};

// the address of a member at +0x2c
//! code.bin:0x004B4220 sub_004B4220
Unk_004B4220_Part* Unk_004B4220::sub_004B4220() { return &m_part; }
