#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004642AC_Part { u32 unk_0; };

class Unk_004642AC {
    u8 unk_0[0x8];
    Unk_004642AC_Part m_part;
public:
    Unk_004642AC_Part* sub_004642AC();
};

// the address of a member at +0x8
//! code.bin:0x004642AC sub_004642AC
Unk_004642AC_Part* Unk_004642AC::sub_004642AC() { return &m_part; }
