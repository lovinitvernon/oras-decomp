#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00467070_Part { u32 unk_0; };

class Unk_00467070 {
    u8 unk_0[0x4];
    Unk_00467070_Part m_part;
public:
    Unk_00467070_Part* sub_00467070();
};

// the address of a member at +0x4
//! code.bin:0x00467070 sub_00467070
Unk_00467070_Part* Unk_00467070::sub_00467070() { return &m_part; }
