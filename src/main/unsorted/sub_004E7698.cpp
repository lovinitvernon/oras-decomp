#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004E7698_Part { u32 unk_0; };

class Unk_004E7698 {
    u8 unk_0[0x8];
    Unk_004E7698_Part m_part;
public:
    Unk_004E7698_Part* sub_004E7698();
};

// the address of a member at +0x8
//! code.bin:0x004E7698 sub_004E7698
Unk_004E7698_Part* Unk_004E7698::sub_004E7698() { return &m_part; }
