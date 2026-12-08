#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00460744_Part { u32 unk_0; };

class Unk_00460744 {
    u8 unk_0[0x8];
    Unk_00460744_Part m_part;
public:
    Unk_00460744_Part* sub_00460744();
};

// the address of a member at +0x8
//! code.bin:0x00460744 sub_00460744
Unk_00460744_Part* Unk_00460744::sub_00460744() { return &m_part; }
