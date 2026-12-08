#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_003303F0_Part { u32 unk_0; };

class Unk_003303F0 {
    u8 unk_0[0x124];
    Unk_003303F0_Part m_part;
public:
    Unk_003303F0_Part* sub_003303F0();
};

// the address of a member at +0x124
//! code.bin:0x003303F0 sub_003303F0
Unk_003303F0_Part* Unk_003303F0::sub_003303F0() { return &m_part; }
