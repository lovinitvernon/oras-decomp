#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004DC8B8_Part { u32 unk_0; };

class Unk_004DC8B8 {
    u8 unk_0[0xE8];
    Unk_004DC8B8_Part m_part;
public:
    Unk_004DC8B8_Part* sub_004DC8B8();
};

// the address of a member at +0xe8
//! code.bin:0x004DC8B8 sub_004DC8B8
Unk_004DC8B8_Part* Unk_004DC8B8::sub_004DC8B8() { return &m_part; }
