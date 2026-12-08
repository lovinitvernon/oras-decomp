#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00460850_Part { u32 unk_0; };

class Unk_00460850 {
    u8 unk_0[0x8];
    Unk_00460850_Part m_part;
public:
    Unk_00460850_Part* sub_00460850();
};

// the address of a member at +0x8
//! code.bin:0x00460850 sub_00460850
Unk_00460850_Part* Unk_00460850::sub_00460850() { return &m_part; }
