#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0045BBEC_Part { u32 unk_0; };

class Unk_0045BBEC {
    u8 unk_0[0x4];
    Unk_0045BBEC_Part m_part;
public:
    Unk_0045BBEC_Part* sub_0045BBEC();
};

// the address of a member at +0x4
//! code.bin:0x0045BBEC sub_0045BBEC
Unk_0045BBEC_Part* Unk_0045BBEC::sub_0045BBEC() { return &m_part; }
