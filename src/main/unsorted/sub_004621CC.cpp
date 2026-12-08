#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004621CC_Part { u32 unk_0; };

class Unk_004621CC {
    u8 unk_0[0x4];
    Unk_004621CC_Part m_part;
public:
    Unk_004621CC_Part* sub_004621CC();
};

// the address of a member at +0x4
//! code.bin:0x004621CC sub_004621CC
Unk_004621CC_Part* Unk_004621CC::sub_004621CC() { return &m_part; }
