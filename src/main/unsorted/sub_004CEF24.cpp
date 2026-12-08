#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004CEF24_Part { u32 unk_0; };

class Unk_004CEF24 {
    u8 unk_0[0x2C];
    Unk_004CEF24_Part m_part;
public:
    Unk_004CEF24_Part* sub_004CEF24();
};

// the address of a member at +0x2c
//! code.bin:0x004CEF24 sub_004CEF24
Unk_004CEF24_Part* Unk_004CEF24::sub_004CEF24() { return &m_part; }
