#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0045F8A8_Part { u32 unk_0; };

class Unk_0045F8A8 {
    u8 unk_0[0x4];
    Unk_0045F8A8_Part m_part;
public:
    Unk_0045F8A8_Part* sub_0045F8A8();
};

// the address of a member at +0x4
//! code.bin:0x0045F8A8 sub_0045F8A8
Unk_0045F8A8_Part* Unk_0045F8A8::sub_0045F8A8() { return &m_part; }
