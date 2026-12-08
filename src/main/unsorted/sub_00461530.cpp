#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00461530_Part { u32 unk_0; };

class Unk_00461530 {
    u8 unk_0[0x8];
    Unk_00461530_Part m_part;
public:
    Unk_00461530_Part* sub_00461530();
};

// the address of a member at +0x8
//! code.bin:0x00461530 sub_00461530
Unk_00461530_Part* Unk_00461530::sub_00461530() { return &m_part; }
