#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004DD1B8_Part { u32 unk_0; };

class Unk_004DD1B8 {
    u8 unk_0[0xE8];
    Unk_004DD1B8_Part m_part;
public:
    Unk_004DD1B8_Part* sub_004DD1B8();
};

// the address of a member at +0xe8
//! code.bin:0x004DD1B8 sub_004DD1B8
Unk_004DD1B8_Part* Unk_004DD1B8::sub_004DD1B8() { return &m_part; }
