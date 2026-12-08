#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0000E8B8_Part { u32 unk_0; };

class Unk_0000E8B8 {
    u8 unk_0[0x8];
    Unk_0000E8B8_Part m_part;
public:
    Unk_0000E8B8_Part* f_DllPorocCase_0000E8B8();
};

// the address of a member at +0x8
//! DllPorocCase:0x0000E8B8 f_DllPorocCase_0000E8B8
Unk_0000E8B8_Part* Unk_0000E8B8::f_DllPorocCase_0000E8B8() { return &m_part; }
