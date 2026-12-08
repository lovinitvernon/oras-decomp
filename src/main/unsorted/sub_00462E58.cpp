#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00462E58_Part { u32 unk_0; };

class Unk_00462E58 {
    u8 unk_0[0x4];
    Unk_00462E58_Part m_part;
public:
    Unk_00462E58_Part* sub_00462E58();
};

// the address of a member at +0x4
//! code.bin:0x00462E58 sub_00462E58
Unk_00462E58_Part* Unk_00462E58::sub_00462E58() { return &m_part; }
