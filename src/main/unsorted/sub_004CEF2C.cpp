#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004CEF2C_Part { u32 unk_0; };

class Unk_004CEF2C {
    u8 unk_0[0xC];
    Unk_004CEF2C_Part m_part;
public:
    Unk_004CEF2C_Part* sub_004CEF2C();
};

// the address of a member at +0xc
//! code.bin:0x004CEF2C sub_004CEF2C
Unk_004CEF2C_Part* Unk_004CEF2C::sub_004CEF2C() { return &m_part; }
