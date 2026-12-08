#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0043826C_Part { u32 unk_0; };

class Unk_0043826C {
    u8 unk_0[0x68];
    Unk_0043826C_Part m_part;
public:
    Unk_0043826C_Part* sub_0043826C();
};

// the address of a member at +0x68
//! code.bin:0x0043826C sub_0043826C
Unk_0043826C_Part* Unk_0043826C::sub_0043826C() { return &m_part; }
