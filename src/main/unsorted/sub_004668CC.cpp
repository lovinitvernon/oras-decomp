#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004668CC_Part { u32 unk_0; };

class Unk_004668CC {
    u8 unk_0[0x4];
    Unk_004668CC_Part m_part;
public:
    Unk_004668CC_Part* sub_004668CC();
};

// the address of a member at +0x4
//! code.bin:0x004668CC sub_004668CC
Unk_004668CC_Part* Unk_004668CC::sub_004668CC() { return &m_part; }
