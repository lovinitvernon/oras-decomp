#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_003C8BA0_Part { u32 unk_0; };

class Unk_003C8BA0 {
    u8 unk_0[0x4];
    Unk_003C8BA0_Part m_part;
public:
    Unk_003C8BA0_Part* sub_003C8BA0();
};

// the address of a member at +0x4
//! code.bin:0x003C8BA0 sub_003C8BA0
Unk_003C8BA0_Part* Unk_003C8BA0::sub_003C8BA0() { return &m_part; }
