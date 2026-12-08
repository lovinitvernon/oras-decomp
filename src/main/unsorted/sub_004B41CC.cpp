#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004B41CC_Part { u32 unk_0; };

class Unk_004B41CC {
    u8 unk_0[0x4C];
    Unk_004B41CC_Part m_part;
public:
    Unk_004B41CC_Part* sub_004B41CC();
};

// the address of a member at +0x4c
//! code.bin:0x004B41CC sub_004B41CC
Unk_004B41CC_Part* Unk_004B41CC::sub_004B41CC() { return &m_part; }
