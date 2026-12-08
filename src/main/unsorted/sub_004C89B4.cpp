#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004C89B4_Part { u32 unk_0; };

class Unk_004C89B4 {
    u8 unk_0[0x170];
    Unk_004C89B4_Part m_part;
public:
    Unk_004C89B4_Part* sub_004C89B4();
};

// the address of a member at +0x170
//! code.bin:0x004C89B4 sub_004C89B4
Unk_004C89B4_Part* Unk_004C89B4::sub_004C89B4() { return &m_part; }
