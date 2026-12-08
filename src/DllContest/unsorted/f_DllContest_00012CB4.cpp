#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00012CB4_Part { u32 unk_0; };

class Unk_00012CB4 {
    u8 unk_0[0x1C];
    Unk_00012CB4_Part m_part;
public:
    Unk_00012CB4_Part* f_DllContest_00012CB4();
};

// the address of a member at +0x1c
//! DllContest:0x00012CB4 f_DllContest_00012CB4
Unk_00012CB4_Part* Unk_00012CB4::f_DllContest_00012CB4() { return &m_part; }
