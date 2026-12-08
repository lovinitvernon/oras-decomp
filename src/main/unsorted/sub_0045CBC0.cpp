#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0045CBC0_Part { u32 unk_0; };

class Unk_0045CBC0 {
    u8 unk_0[0x4];
    Unk_0045CBC0_Part m_part;
public:
    Unk_0045CBC0_Part* sub_0045CBC0();
};

// the address of a member at +0x4
//! code.bin:0x0045CBC0 sub_0045CBC0
Unk_0045CBC0_Part* Unk_0045CBC0::sub_0045CBC0() { return &m_part; }
