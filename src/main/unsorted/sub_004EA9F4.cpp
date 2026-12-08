#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004EA9F4_Part { u32 unk_0; };

class Unk_004EA9F4 {
    u8 unk_0[0x38];
    Unk_004EA9F4_Part m_part;
public:
    Unk_004EA9F4_Part* sub_004EA9F4();
};

// the address of a member at +0x38
//! code.bin:0x004EA9F4 sub_004EA9F4
Unk_004EA9F4_Part* Unk_004EA9F4::sub_004EA9F4() { return &m_part; }
