#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0000DFC8_Part { u32 unk_0; };

class Unk_0000DFC8 {
    u8 unk_0[0x4];
    Unk_0000DFC8_Part m_part;
public:
    Unk_0000DFC8_Part* f_DllHologramMail_0000DFC8();
};

// the address of a member at +0x4
//! DllHologramMail:0x0000DFC8 f_DllHologramMail_0000DFC8
Unk_0000DFC8_Part* Unk_0000DFC8::f_DllHologramMail_0000DFC8() { return &m_part; }
