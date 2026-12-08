#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00407294_Part { u32 unk_0; };

class Unk_00407294 {
    u8 unk_0[0x4];
    Unk_00407294_Part m_part;
public:
    Unk_00407294_Part* sub_00407294();
};

// the address of a member at +0x4
//! code.bin:0x00407294 sub_00407294
Unk_00407294_Part* Unk_00407294::sub_00407294() { return &m_part; }
