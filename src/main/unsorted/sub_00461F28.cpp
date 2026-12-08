#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00461F28_Part { u32 unk_0; };

class Unk_00461F28 {
    u8 unk_0[0x4];
    Unk_00461F28_Part m_part;
public:
    Unk_00461F28_Part* sub_00461F28();
};

// the address of a member at +0x4
//! code.bin:0x00461F28 sub_00461F28
Unk_00461F28_Part* Unk_00461F28::sub_00461F28() { return &m_part; }
