#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0000DFC0_Part { u32 unk_0; };

class Unk_0000DFC0 {
    u8 unk_0[0x8];
    Unk_0000DFC0_Part m_part;
public:
    Unk_0000DFC0_Part* f_DllHologramMail_0000DFC0();
};

// the address of a member at +0x8
//! DllHologramMail:0x0000DFC0 f_DllHologramMail_0000DFC0
Unk_0000DFC0_Part* Unk_0000DFC0::f_DllHologramMail_0000DFC0() { return &m_part; }
