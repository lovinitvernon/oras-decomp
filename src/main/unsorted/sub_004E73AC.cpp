#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004E73AC_Part { u32 unk_0; };

class Unk_004E73AC {
    u8 unk_0[0x70];
    Unk_004E73AC_Part m_part;
public:
    Unk_004E73AC_Part* sub_004E73AC();
};

// the address of a member at +0x70
//! code.bin:0x004E73AC sub_004E73AC
Unk_004E73AC_Part* Unk_004E73AC::sub_004E73AC() { return &m_part; }
