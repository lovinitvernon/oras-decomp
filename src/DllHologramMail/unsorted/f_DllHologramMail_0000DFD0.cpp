// file: src/main/unsorted/dfd0.cpp
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0000DFD0_Part { u32 unk_0; };

class Unk_0000DFD0 {
    u8 unk_0[0xc];
    Unk_0000DFD0_Part m_part;
public:
    Unk_0000DFD0_Part* f_DllHologramMail_0000DFD0();
};

// the address of a member at +0xc
//! DllHologramMail:0x0000DFD0 f_DllHologramMail_0000DFD0
Unk_0000DFD0_Part* Unk_0000DFD0::f_DllHologramMail_0000DFD0() { return &m_part; }
