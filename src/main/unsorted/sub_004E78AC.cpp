#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004E78AC_Part { u32 unk_0; };

class Unk_004E78AC {
    u8 unk_0[0x18];
    Unk_004E78AC_Part m_part;
public:
    Unk_004E78AC_Part* sub_004E78AC();
};

// the address of a member at +0x18
//! code.bin:0x004E78AC sub_004E78AC
Unk_004E78AC_Part* Unk_004E78AC::sub_004E78AC() { return &m_part; }
