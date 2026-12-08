#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004EEA98_Part { u32 unk_0; };

class Unk_004EEA98 {
    u8 unk_0[0x24];
    Unk_004EEA98_Part m_part;
public:
    Unk_004EEA98_Part* sub_004EEA98();
};

// the address of a member at +0x24
//! code.bin:0x004EEA98 sub_004EEA98
Unk_004EEA98_Part* Unk_004EEA98::sub_004EEA98() { return &m_part; }
