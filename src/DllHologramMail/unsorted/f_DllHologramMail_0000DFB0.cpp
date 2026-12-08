#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0000DFB0_Part { u32 unk_0; };

class Unk_0000DFB0 {
    u8 unk_0[0x4];
    Unk_0000DFB0_Part m_part;
public:
    Unk_0000DFB0_Part* f_DllHologramMail_0000DFB0();
};

// the address of a member at +0x4
//! DllHologramMail:0x0000DFB0 f_DllHologramMail_0000DFB0
Unk_0000DFB0_Part* Unk_0000DFB0::f_DllHologramMail_0000DFB0() { return &m_part; }
