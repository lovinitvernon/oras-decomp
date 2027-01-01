// file: src/main/unsorted/e8c8.cpp
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0000E8C8_Part { u32 unk_0; };

class Unk_0000E8C8 {
    u8 unk_0[0xc];
    Unk_0000E8C8_Part m_part;
public:
    Unk_0000E8C8_Part* f_DllPorocCase_0000E8C8();
};

// the address of a member at +0xc
//! DllPorocCase:0x0000E8C8 f_DllPorocCase_0000E8C8
Unk_0000E8C8_Part* Unk_0000E8C8::f_DllPorocCase_0000E8C8() { return &m_part; }
