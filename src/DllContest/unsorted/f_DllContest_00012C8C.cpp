#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00012C8C_Part { u32 unk_0; };

class Unk_00012C8C {
    u8 unk_0[0x34];
    Unk_00012C8C_Part m_part;
public:
    Unk_00012C8C_Part* f_DllContest_00012C8C();
};

// the address of a member at +0x34
//! DllContest:0x00012C8C f_DllContest_00012C8C
Unk_00012C8C_Part* Unk_00012C8C::f_DllContest_00012C8C() { return &m_part; }
