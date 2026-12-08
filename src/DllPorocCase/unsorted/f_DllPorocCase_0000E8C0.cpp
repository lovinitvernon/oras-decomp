#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0000E8C0_Part { u32 unk_0; };

class Unk_0000E8C0 {
    u8 unk_0[0x4];
    Unk_0000E8C0_Part m_part;
public:
    Unk_0000E8C0_Part* f_DllPorocCase_0000E8C0();
};

// the address of a member at +0x4
//! DllPorocCase:0x0000E8C0 f_DllPorocCase_0000E8C0
Unk_0000E8C0_Part* Unk_0000E8C0::f_DllPorocCase_0000E8C0() { return &m_part; }
