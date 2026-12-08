#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0045A488_Part { u32 unk_0; };

class Unk_0045A488 {
    u8 unk_0[0x4];
    Unk_0045A488_Part m_part;
public:
    Unk_0045A488_Part* sub_0045A488();
};

// the address of a member at +0x4
//! code.bin:0x0045A488 sub_0045A488
Unk_0045A488_Part* Unk_0045A488::sub_0045A488() { return &m_part; }
