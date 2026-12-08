#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0045C008_Part { u32 unk_0; };

class Unk_0045C008 {
    u8 unk_0[0x4];
    Unk_0045C008_Part m_part;
public:
    Unk_0045C008_Part* sub_0045C008();
};

// the address of a member at +0x4
//! code.bin:0x0045C008 sub_0045C008
Unk_0045C008_Part* Unk_0045C008::sub_0045C008() { return &m_part; }
