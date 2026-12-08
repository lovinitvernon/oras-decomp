#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0045A628_Part { u32 unk_0; };

class Unk_0045A628 {
    u8 unk_0[0x4];
    Unk_0045A628_Part m_part;
public:
    Unk_0045A628_Part* sub_0045A628();
};

// the address of a member at +0x4
//! code.bin:0x0045A628 sub_0045A628
Unk_0045A628_Part* Unk_0045A628::sub_0045A628() { return &m_part; }
