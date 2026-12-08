#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004640C4_Part { u32 unk_0; };

class Unk_004640C4 {
    u8 unk_0[0x4];
    Unk_004640C4_Part m_part;
public:
    Unk_004640C4_Part* sub_004640C4();
};

// the address of a member at +0x4
//! code.bin:0x004640C4 sub_004640C4
Unk_004640C4_Part* Unk_004640C4::sub_004640C4() { return &m_part; }
