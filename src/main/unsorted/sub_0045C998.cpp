#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0045C998_Part { u32 unk_0; };

class Unk_0045C998 {
    u8 unk_0[0x4];
    Unk_0045C998_Part m_part;
public:
    Unk_0045C998_Part* sub_0045C998();
};

// the address of a member at +0x4
//! code.bin:0x0045C998 sub_0045C998
Unk_0045C998_Part* Unk_0045C998::sub_0045C998() { return &m_part; }
