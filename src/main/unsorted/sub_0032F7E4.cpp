#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0032F7E4_Part { u32 unk_0; };

class Unk_0032F7E4 {
    u8 unk_0[0x114];
    Unk_0032F7E4_Part m_part;
public:
    Unk_0032F7E4_Part* sub_0032F7E4();
};

// the address of a member at +0x114
//! code.bin:0x0032F7E4 sub_0032F7E4
Unk_0032F7E4_Part* Unk_0032F7E4::sub_0032F7E4() { return &m_part; }
