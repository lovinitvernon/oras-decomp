#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0021BB20_Part { u32 unk_0; };

class Unk_0021BB20 {
    u8 unk_0[0x220];
    Unk_0021BB20_Part m_part;
public:
    Unk_0021BB20_Part* sub_0021BB20();
};

// the address of a member at +0x220
//! code.bin:0x0021BB20 sub_0021BB20
Unk_0021BB20_Part* Unk_0021BB20::sub_0021BB20() { return &m_part; }
