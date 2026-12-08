#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0045B344_Part { u32 unk_0; };

class Unk_0045B344 {
    u8 unk_0[0x8];
    Unk_0045B344_Part m_part;
public:
    Unk_0045B344_Part* sub_0045B344();
};

// the address of a member at +0x8
//! code.bin:0x0045B344 sub_0045B344
Unk_0045B344_Part* Unk_0045B344::sub_0045B344() { return &m_part; }
