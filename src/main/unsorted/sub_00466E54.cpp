#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00466E54_Part { u32 unk_0; };

class Unk_00466E54 {
    u8 unk_0[0x70];
    Unk_00466E54_Part m_part;
public:
    Unk_00466E54_Part* sub_00466E54();
};

// the address of a member at +0x70
//! code.bin:0x00466E54 sub_00466E54
Unk_00466E54_Part* Unk_00466E54::sub_00466E54() { return &m_part; }
