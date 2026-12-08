#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00465AC0_Part { u32 unk_0; };

class Unk_00465AC0 {
    u8 unk_0[0x8];
    Unk_00465AC0_Part m_part;
public:
    Unk_00465AC0_Part* sub_00465AC0();
};

// the address of a member at +0x8
//! code.bin:0x00465AC0 sub_00465AC0
Unk_00465AC0_Part* Unk_00465AC0::sub_00465AC0() { return &m_part; }
