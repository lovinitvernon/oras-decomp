#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00465270_Part { u32 unk_0; };

class Unk_00465270 {
    u8 unk_0[0x8];
    Unk_00465270_Part m_part;
public:
    Unk_00465270_Part* sub_00465270();
};

// the address of a member at +0x8
//! code.bin:0x00465270 sub_00465270
Unk_00465270_Part* Unk_00465270::sub_00465270() { return &m_part; }
