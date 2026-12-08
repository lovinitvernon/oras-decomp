#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_003F1BD0_Part { u32 unk_0; };

class Unk_003F1BD0 {
    u8 unk_0[0x90];
    Unk_003F1BD0_Part m_part;
public:
    Unk_003F1BD0_Part* sub_003F1BD0();
};

// the address of a member at +0x90
//! code.bin:0x003F1BD0 sub_003F1BD0
Unk_003F1BD0_Part* Unk_003F1BD0::sub_003F1BD0() { return &m_part; }
