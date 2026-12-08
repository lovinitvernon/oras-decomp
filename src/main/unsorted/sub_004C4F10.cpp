#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004C4F10_Part { u32 unk_0; };

class Unk_004C4F10 {
    u8 unk_0[0x8];
    Unk_004C4F10_Part m_part;
public:
    Unk_004C4F10_Part* sub_004C4F10();
};

// the address of a member at +0x8
//! code.bin:0x004C4F10 sub_004C4F10
Unk_004C4F10_Part* Unk_004C4F10::sub_004C4F10() { return &m_part; }
