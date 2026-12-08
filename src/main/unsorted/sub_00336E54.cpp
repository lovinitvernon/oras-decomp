#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00336E54_Part { u32 unk_0; };

class Unk_00336E54 {
    u8 unk_0[0x120];
    Unk_00336E54_Part m_part;
public:
    Unk_00336E54_Part* sub_00336E54();
};

// the address of a member at +0x120
//! code.bin:0x00336E54 sub_00336E54
Unk_00336E54_Part* Unk_00336E54::sub_00336E54() { return &m_part; }
