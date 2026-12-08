#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004B63FC_Part { u32 unk_0; };

class Unk_004B63FC {
    u8 unk_0[0x1C];
    Unk_004B63FC_Part m_part;
public:
    Unk_004B63FC_Part* sub_004B63FC();
};

// the address of a member at +0x1c
//! code.bin:0x004B63FC sub_004B63FC
Unk_004B63FC_Part* Unk_004B63FC::sub_004B63FC() { return &m_part; }
