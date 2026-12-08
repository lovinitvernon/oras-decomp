#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0056DE40_Part { u32 unk_0; };

class Unk_0056DE40 {
    u8 unk_0[0x8];
    Unk_0056DE40_Part m_part;
public:
    Unk_0056DE40_Part* sub_0056DE40();
};

// the address of a member at +0x8
//! code.bin:0x0056DE40 sub_0056DE40
Unk_0056DE40_Part* Unk_0056DE40::sub_0056DE40() { return &m_part; }
