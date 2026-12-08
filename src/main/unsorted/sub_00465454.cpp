#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00465454_Part { u32 unk_0; };

class Unk_00465454 {
    u8 unk_0[0x4];
    Unk_00465454_Part m_part;
public:
    Unk_00465454_Part* sub_00465454();
};

// the address of a member at +0x4
//! code.bin:0x00465454 sub_00465454
Unk_00465454_Part* Unk_00465454::sub_00465454() { return &m_part; }
