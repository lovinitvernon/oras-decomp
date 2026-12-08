#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004C8994_Part { u32 unk_0; };

class Unk_004C8994 {
    u8 unk_0[0x2C];
    Unk_004C8994_Part m_part;
public:
    Unk_004C8994_Part* sub_004C8994();
};

// the address of a member at +0x2c
//! code.bin:0x004C8994 sub_004C8994
Unk_004C8994_Part* Unk_004C8994::sub_004C8994() { return &m_part; }
