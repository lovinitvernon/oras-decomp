#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00460804_Part { u32 unk_0; };

class Unk_00460804 {
    u8 unk_0[0x4];
    Unk_00460804_Part m_part;
public:
    Unk_00460804_Part* sub_00460804();
};

// the address of a member at +0x4
//! code.bin:0x00460804 sub_00460804
Unk_00460804_Part* Unk_00460804::sub_00460804() { return &m_part; }
