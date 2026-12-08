#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004B2A78_Part { u32 unk_0; };

class Unk_004B2A78 {
    u8 unk_0[0x4];
    Unk_004B2A78_Part m_part;
public:
    Unk_004B2A78_Part* sub_004B2A78();
};

// the address of a member at +0x4
//! code.bin:0x004B2A78 sub_004B2A78
Unk_004B2A78_Part* Unk_004B2A78::sub_004B2A78() { return &m_part; }
