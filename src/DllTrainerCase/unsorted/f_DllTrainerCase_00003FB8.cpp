// file: src/main/unsorted/dlTrainerCase3fb8c.cpp
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00003FB8_Part { u32 unk_0; u32 unk_4; u32 unk_8; };

class Unk_00003FB8 {
    u8 unk_0[0xc];
    Unk_00003FB8_Part m_part;
public:
    Unk_00003FB8_Part* f_DllTrainerCase_00003FB8();
};

// the address of a member at +0xc
//! DllTrainerCase:0x00003FB8 f_DllTrainerCase_00003FB8
Unk_00003FB8_Part* Unk_00003FB8::f_DllTrainerCase_00003FB8() { return &m_part; }
