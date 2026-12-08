#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004643E4_Part { u32 unk_0; };

class Unk_004643E4 {
    u8 unk_0[0x8];
    Unk_004643E4_Part m_part;
public:
    Unk_004643E4_Part* sub_004643E4();
};

// the address of a member at +0x8
//! code.bin:0x004643E4 sub_004643E4
Unk_004643E4_Part* Unk_004643E4::sub_004643E4() { return &m_part; }
