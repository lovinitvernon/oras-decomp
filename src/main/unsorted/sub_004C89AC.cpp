#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004C89AC_Part { u32 unk_0; };

class Unk_004C89AC {
    u8 unk_0[0x8];
    Unk_004C89AC_Part m_part;
public:
    Unk_004C89AC_Part* sub_004C89AC();
};

// the address of a member at +0x8
//! code.bin:0x004C89AC sub_004C89AC
Unk_004C89AC_Part* Unk_004C89AC::sub_004C89AC() { return &m_part; }
